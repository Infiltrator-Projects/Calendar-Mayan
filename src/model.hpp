// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "core.hpp"

namespace calendar {
inline constexpr Day low = INT64_MIN+584283+360, high = INT64_MAX-584283-360;
constexpr bool valid(Day j) { return j>=low && j<=high; }
// Goodman-Martinez-Thompson correlation, using floor division before 0.0.0.0.0.
constexpr Day epoch=584283;
inline bool readDate(Day j, Date& d) {
    Day n=j-epoch;
    int r=wrap(n,360);
    d={quotient(n,360),r/20,r%20,0,false};
    return true;
}
inline bool first(Day j, Day& out) { out=j-wrap(j-epoch,20); return true; }
inline bool move(Day j, Day amount, bool years, Day& out) {
    return !__builtin_add_overflow(j,amount*(years?360:20),&out);
}
} // namespace calendar
