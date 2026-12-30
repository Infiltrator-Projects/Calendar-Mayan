// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/reference for epochs and sources.

template<class Append> void construct(Append add) {
    for(int tun=-400;tun<=5600;++tun)
        for(int uinal=0;uinal<18;++uinal)
            add(584283+360*tun+20*uinal,tun,uinal,20);
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};

    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    return i+delta*18;
}
