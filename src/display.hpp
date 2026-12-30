// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "language.hpp"
#include "labels.hpp"

namespace calendar {
inline const char* translated(unsigned index) {
    const auto row=language(labels::lookup,labels::fallback);
    return labels::pool+labels::offsets[row][index];
}
inline void render(Text& t,Day j,const Date& d,Part part) {
    static constexpr const char* tzolkin[] = {
        "Imix", "Ik’", "Ak’bal", "K’an",
        "Chikchan", "Kimi", "Manik’", "Lamat",
        "Muluk", "Ok", "Chuwen", "Eb’",
        "B’en", "Ix", "Men", "Kib’",
        "Kab’an", "Etz’nab’", "Kawak", "Ajaw"
    };
    static constexpr const char* haab[] = {
        "Pop", "Wo’", "Sip", "Sotz’",
        "Sek", "Xul", "Yaxk’in", "Mol",
        "Ch’en", "Yax", "Sak’", "Keh",
        "Mak", "K’ank’in", "Muwan’", "Pax",
        "K’ayab", "Kumk’u", "Wayeb’"
    };
    if (part==dayPart) { t.number(d.day); return; }
    if (part==monthPart) {
        for (const char* p=translated(0);*p && *p!='%';++p) t.put(*p);
        t.number(d.month); return;
    }
    t.number(quotient(d.year,400)); t.put('.');
    t.number(wrap(d.year,400)/20); t.put('.'); t.number(wrap(d.year,20));
    if (part==yearPart) return;
    t.put('.'); t.number(d.month); t.put('.'); t.number(d.day);
    const Day n=j-epoch;
    t.write(" · "); t.number(wrap(n+3,13)+1); t.put(' '); t.write(tzolkin[wrap(n+19,20)]);
    const int h=wrap(n+348,365);
    t.write(" · "); t.number(h%20); t.put(' '); t.write(haab[h/20]);
}
} // namespace calendar
