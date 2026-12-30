// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, true, 5067, 17, 18, 0, false},
        {2408762, true, 5067, 17, 19, 0, false},
        {2440588, true, 5156, 7, 5, 0, false},
        {2451545, true, 5186, 15, 2, 0, false},
        {2460311, true, 5211, 3, 8, 0, false},
        {2518000, true, 5371, 7, 17, 0, false},
        {2518001, true, 5371, 7, 18, 0, false},
        {594571, true, 28, 10, 8, 0, false},
        {930996, true, 963, 1, 13, 0, false},
        {1496041, true, 2532, 11, 18, 0, false},
        {1867244, true, 3563, 14, 1, 0, false},
        {2073154, true, 4135, 13, 11, 0, false},
        {2346431, true, 4894, 15, 8, 0, false},
        {2415666, true, 5087, 3, 3, 0, false},
        {2416926, true, 5090, 12, 3, 0, false},
        {2417556, true, 5092, 7, 13, 0, false},
        {2418819, true, 5095, 16, 16, 0, false},
        {2420082, true, 5099, 7, 19, 0, false},
        {2421345, true, 5102, 17, 2, 0, false},
        {2421975, true, 5104, 12, 12, 0, false},
        {2423238, true, 5108, 3, 15, 0, false},
        {2424501, true, 5111, 12, 18, 0, false},
        {2425758, true, 5115, 3, 15, 0, false},
        {2426391, true, 5116, 17, 8, 0, false},
        {2427648, true, 5120, 8, 5, 0, false},
        {2428908, true, 5123, 17, 5, 0, false},
        {2430168, true, 5127, 8, 5, 0, false},
        {2430801, true, 5129, 3, 18, 0, false},
        {2432064, true, 5132, 13, 1, 0, false},
        {2433327, true, 5136, 4, 4, 0, false},
        {2434590, true, 5139, 13, 7, 0, false},
        {2435220, true, 5141, 8, 17, 0, false},
        {2436483, true, 5145, 0, 0, 0, false},
        {2437746, true, 5148, 9, 3, 0, false},
        {2439006, true, 5152, 0, 3, 0, false},
        {2439636, true, 5153, 13, 13, 0, false},
        {2440896, true, 5157, 4, 13, 0, false},
        {2442156, true, 5160, 13, 13, 0, false},
        {2443416, true, 5164, 4, 13, 0, false},
        {2444049, true, 5166, 0, 6, 0, false},
        {2445309, true, 5169, 9, 6, 0, false},
        {2446572, true, 5173, 0, 9, 0, false},
        {2447832, true, 5176, 9, 9, 0, false},
        {2448465, true, 5178, 5, 2, 0, false},
        {2449725, true, 5181, 14, 2, 0, false},
        {2450979, true, 5185, 4, 16, 0, false},
        {2451534, true, 5186, 14, 11, 0, false},
        {2451744, true, 5187, 7, 1, 0, false},
        {2452165, true, 5188, 10, 2, 0, false},
        {2453205, true, 5191, 8, 2, 0, false},
        {2454468, true, 5194, 17, 5, 0, false},
        {2455101, true, 5196, 12, 18, 0, false},
        {2456361, true, 5200, 3, 18, 0, false},
        {2457624, true, 5203, 13, 1, 0, false},
        {2458887, true, 5207, 4, 4, 0, false},
        {2459517, true, 5208, 17, 14, 0, false},
        {2460780, true, 5212, 8, 17, 0, false},
        {2462043, true, 5216, 0, 0, 0, false},
        {2463303, true, 5219, 9, 0, 0, false},
        {2463933, true, 5221, 4, 10, 0, false},
        {2465193, true, 5224, 13, 10, 0, false},
        {2466456, true, 5228, 4, 13, 0, false},
        {2467713, true, 5231, 13, 10, 0, false},
        {2468343, true, 5233, 9, 0, 0, false},
        {2469603, true, 5237, 0, 0, 0, false},
        {2470863, true, 5240, 9, 0, 0, false},
        {2472126, true, 5244, 0, 3, 0, false},
        {2472759, true, 5245, 13, 16, 0, false},
        {2474007, true, 5249, 4, 4, 0, false},
        {2475267, true, 5252, 13, 4, 0, false},
        {2476527, true, 5256, 4, 4, 0, false},
        {2477160, true, 5257, 17, 17, 0, false},
        {2478423, true, 5261, 9, 0, 0, false},
        {2479686, true, 5265, 0, 3, 0, false},
        {2480946, true, 5268, 9, 3, 0, false},
        {2481576, true, 5270, 4, 13, 0, false},
        {2482839, true, 5273, 13, 16, 0, false},
        {2484102, true, 5277, 4, 19, 0, false},
        {2485365, true, 5280, 14, 2, 0, false},
        {2485992, true, 5282, 9, 9, 0, false},
        {2487255, true, 5286, 0, 12, 0, false},
        {2494723, true, 5306, 14, 0, 0, false},
        {2921873, true, 6493, 5, 10, 0, false},
        {3236475, true, 7367, 3, 12, 0, false},
        {3949153, true, 9346, 15, 10, 0, false},
        {4678466, true, 11372, 13, 3, 0, false},
        {5373481, true, 13303, 5, 18, 0, false},
        {0, true, -1624, 17, 17, 0, false},
        {2415080, true, 5085, 9, 17, 0, false},
        {2451604, true, 5187, 0, 1, 0, false},
        {2460676, true, 5212, 3, 13, 0, false},
        {584283, true, 0, 0, 0, 0, false},
        {2456283, true, 5200, 0, 0, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, true, 2408743},
        {2408761, 1, -25, true, 2408261},
        {2408761, 1, -1, true, 2408741},
        {2408761, 1, 0, true, 2408761},
        {2408761, 1, 1, true, 2408781},
        {2408761, 1, 25, true, 2409261},
        {2408761, 2, -25, true, 2399761},
        {2408761, 2, -1, true, 2408401},
        {2408761, 2, 0, true, 2408761},
        {2408761, 2, 1, true, 2409121},
        {2408761, 2, 25, true, 2417761},
        {2408762, 0, 0, true, 2408743},
        {2408762, 1, -25, true, 2408262},
        {2408762, 1, -1, true, 2408742},
        {2408762, 1, 0, true, 2408762},
        {2408762, 1, 1, true, 2408782},
        {2408762, 1, 25, true, 2409262},
        {2408762, 2, -25, true, 2399762},
        {2408762, 2, -1, true, 2408402},
        {2408762, 2, 0, true, 2408762},
        {2408762, 2, 1, true, 2409122},
        {2408762, 2, 25, true, 2417762},
        {2440588, 0, 0, true, 2440583},
        {2440588, 1, -25, true, 2440088},
        {2440588, 1, -1, true, 2440568},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440608},
        {2440588, 1, 25, true, 2441088},
        {2440588, 2, -25, true, 2431588},
        {2440588, 2, -1, true, 2440228},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440948},
        {2440588, 2, 25, true, 2449588},
        {2451545, 0, 0, true, 2451543},
        {2451545, 1, -25, true, 2451045},
        {2451545, 1, -1, true, 2451525},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451565},
        {2451545, 1, 25, true, 2452045},
        {2451545, 2, -25, true, 2442545},
        {2451545, 2, -1, true, 2451185},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451905},
        {2451545, 2, 25, true, 2460545},
        {2460311, 0, 0, true, 2460303},
        {2460311, 1, -25, true, 2459811},
        {2460311, 1, -1, true, 2460291},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460331},
        {2460311, 1, 25, true, 2460811},
        {2460311, 2, -25, true, 2451311},
        {2460311, 2, -1, true, 2459951},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460671},
        {2460311, 2, 25, true, 2469311},
        {2518000, 0, 0, true, 2517983},
        {2518000, 1, -25, true, 2517500},
        {2518000, 1, -1, true, 2517980},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518020},
        {2518000, 1, 25, true, 2518500},
        {2518000, 2, -25, true, 2509000},
        {2518000, 2, -1, true, 2517640},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518360},
        {2518000, 2, 25, true, 2527000},
        {2518001, 0, 0, true, 2517983},
        {2518001, 1, -25, true, 2517501},
        {2518001, 1, -1, true, 2517981},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518021},
        {2518001, 1, 25, true, 2518501},
        {2518001, 2, -25, true, 2509001},
        {2518001, 2, -1, true, 2517641},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518361},
        {2518001, 2, 25, true, 2527001},
        {2460311, 1, -1, true, 2460291},
        {2460345, 0, 0, true, 2460343},
        {2460379, 2, 1, true, 2460739},
        {2460430, 1, 1, true, 2460450},
        {2460464, 2, 1, true, 2460824},
        {2460515, 1, 1, true, 2460535},
        {2460549, 2, -1, true, 2460189},
        {2460600, 1, -1, true, 2460580},
        {2460634, 2, -1, true, 2460274},
        {2460685, 1, -1, true, 2460665},
        {2460719, 0, 0, true, 2460703},
        {2460753, 2, 1, true, 2461113},
        {2460804, 0, 0, true, 2460803},
        {2460838, 2, 1, true, 2461198},
        {2460889, 1, 1, true, 2460909},
        {2460923, 2, -1, true, 2460563},
        {2460974, 1, 1, true, 2460994},
        {2461008, 2, -1, true, 2460648},
        {2461059, 1, -1, true, 2461039},
        {2461093, 0, 0, true, 2461083},
        {2461144, 1, -1, true, 2461124},
        {2461178, 0, 0, true, 2461163},
        {2461212, 2, 1, true, 2461572},
        {2461263, 1, 1, true, 2461283},
        {2461297, 2, 1, true, 2461657},
        {2461348, 1, 1, true, 2461368},
        {2461382, 2, -1, true, 2461022},
        {2461433, 1, -1, true, 2461413},
        {2461467, 2, -1, true, 2461107},
        {2461518, 1, -1, true, 2461498},
        {2461552, 0, 0, true, 2461543},
        {2461586, 2, 1, true, 2461946},
        {2461637, 0, 0, true, 2461623},
        {2461671, 2, 1, true, 2462031},
        {2461722, 1, 1, true, 2461742},
        {2461756, 2, 1, true, 2462116},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en_AU", 0, 5, "-5.18.16.17.17 · 6 Kab’an · 5 Sotz’"},
        {"en_AU", 2415080, 5, "12.14.5.9.17 · 11 Kab’an · 5 Pax"},
        {"en_AU", 2451604, 5, "12.19.7.0.1 · 5 Imix · 9 K’ayab"},
        {"en_AU", 2460676, 5, "13.0.12.3.13 · 3 B’en · 16 K’ank’in"},
        {"en_AU", 584283, 5, "0.0.0.0.0 · 4 Ajaw · 8 Kumk’u"},
        {"en_AU", 2456283, 5, "13.0.0.0.0 · 4 Ajaw · 3 K’ank’in"},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 200 fixed cases and calendar boundary checks");
}
