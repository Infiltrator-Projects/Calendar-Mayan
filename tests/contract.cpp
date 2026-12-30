// SPDX-License-Identifier: GPL-3.0-or-later
#include "module.hpp"
#include <array>
#include <limits>
#include <string>

namespace {
constexpr int64_t low=-9223372036854191165LL, high=9223372036854191164LL;
constexpr int firstDay=0;
void labels(const API* p,int64_t j) {
    std::array<char,512> full{}, guard{};
    for (int i=1;i<=5;++i) {
        const auto part=static_cast<Part>(i);
        size_t size=0;
        CHECK(p->format(p,j,part,full.data(),full.size(),&size));
        CHECK(size && size<full.size() && size==std::strlen(full.data()));
        guard.fill('!');
        auto before=guard;
        size_t n=987;
        CHECK(!p->format(p,j,part,guard.data(),size,&n));
        CHECK(n==987 && guard==before);
        CHECK(p->format(p,j,part,guard.data(),size+1,nullptr));
        CHECK(std::memcmp(full.data(),guard.data(),size+1)==0);
        if (size+1<guard.size()) CHECK(guard[size+1]=='!');
    }
}
void limits(const API* p) {
    Fields f{123,4,5,6,true};
    int64_t result=999;
    CHECK(!p->fields_from_jdn(p,low-1,&f) && f.year==123 && f.special);
    CHECK(!p->fields_from_jdn(p,high+1,&f) && f.month==4 && f.day==5);
    CHECK(!p->fields_from_jdn(p,2451545,nullptr));
    CHECK(!p->period_start(p,2451545,nullptr));
    CHECK(!p->format(p,2451545,Part(1),nullptr,512,nullptr));
    char c='!';
    CHECK(!p->format(p,2451545,Part(0),&c,1,nullptr) && c=='!');
    CHECK(!p->format(p,2451545,Part(2),&c,0,nullptr) && c=='!');
    for (auto move:{p->add_periods,p->add_years}) {
        CHECK(!move(p,2451545,1,nullptr));
        CHECK(!move(p,low,-1,&result) && result==999);
        CHECK(!move(p,high,1,&result) && result==999);
        CHECK(!move(p,low,INT32_MIN,&result) && result==999);
        CHECK(!move(p,high,INT32_MAX,&result) && result==999);
        for (auto j:{low,high}) {
            CHECK(p->fields_from_jdn(p,j,&f));
            int64_t x=0;
            CHECK(move(p,j,0,&x) && x==j);
            labels(p,j);
        }
    }
}
void continuity(const API* p) {
    int64_t start=0;
    CHECK(p->period_start(p,2440588,&start));
    while (start<2473826) {
        int64_t next=0, back=0;
        CHECK(p->add_periods(p,start,1,&next) && next>start && next-start<=31);
        CHECK(p->add_periods(p,next,-1,&back) && back==start);
        for (int64_t j=start;j<next;++j) {
            Fields f{};
            int64_t a=0;
            CHECK(p->fields_from_jdn(p,j,&f) && f.day==j-start+firstDay);
            CHECK(p->period_start(p,j,&a) && a==start);
            CHECK(p->add_years(p,j,0,&a) && a==j);
        }
        labels(p,next-1);
        start=next;
    }
}
void regression(const API* p) {
    // Selected dates from the pre-rewrite public ABI, independent of model.hpp.
    struct Row { int64_t j, y; int m, d, era; bool special; const char* full; };
    constexpr Row cases[]={
        {0,-1624,17,17,0,false,"-5.18.16.17.17 · 6 Kab’an · 5 Sotz’"},
        {2415080,5085,9,17,0,false,"12.14.5.9.17 · 11 Kab’an · 5 Pax"},
        {2451604,5187,0,1,0,false,"12.19.7.0.1 · 5 Imix · 9 K’ayab"},
        {2460676,5212,3,13,0,false,"13.0.12.3.13 · 3 B’en · 16 K’ank’in"},
        {584283,0,0,0,0,false,"0.0.0.0.0 · 4 Ajaw · 8 Kumk’u"},
        {2456283,5200,0,0,0,false,"13.0.0.0.0 · 4 Ajaw · 3 K’ank’in"},
    };
    for (auto row:cases) {
        Fields d{};
        CHECK(p->fields_from_jdn(p,row.j,&d));
        CHECK(d.year==row.y && d.month==row.m && d.day==row.d);
        CHECK(d.auxiliary==row.era && d.special==row.special);
        char label[512];
        CHECK(p->format(p,row.j,Part(5),label,sizeof label,nullptr));
        CHECK(!std::strcmp(label,row.full));
    }

}
}
int main(int argc,char** argv) {
    CHECK(argc==2 && setenv("LANGUAGE","en_AU",1)==0);
    Module module(argv[1],"mayan","Maya Long Count Calendar");
    limits(module.p);
    continuity(module.p);
    regression(module.p);
    std::cout<<"mayan passed bounds, continuity, labels and ABI checks\n";
}
