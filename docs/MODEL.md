# Maya Long Count Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

Maya inscriptions combine several cycles. The Long Count numbers elapsed days. The 260-day Tzolk’in pairs a number with a day name. The Haab’ has 18 named 20-day periods plus five days called Wayeb’. Combining the latter two creates the 18980-day Calendar Round. The same round label recurs, so a Long Count or other context is needed to date an inscription.

Use the Goodman–Martínez–Thompson correlation 584283. Let N=J−584283. A k’in is a day. A uinal is 20 days, a tun 18 uinals, a k’atun 20 tuns and a b’ak’tun 20 k’atuns. Divide successively by 144000, 7200, 360 and 20 with nonnegative remainders. The fields store total tuns, uinal 0–17 and k’in 0–19. Invert with 584283+360Y+20M+D. Add periods in multiples of 20 and years in multiples of 360.

The Tzolk’in number is 1+((N+3) mod 13). Index the ordered day names by (N+19) mod 20. Let H=(N+348) mod 365. Use Haab’ name floor(H/20) and day H mod 20, retaining zero. The final name permits only 0–4. The Calendar Round is lcm(260,365).
