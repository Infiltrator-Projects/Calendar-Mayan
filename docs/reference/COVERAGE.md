# Maya Long Count Calendar · completeness register

| ID | Capability | Rule | Verification | Evidence |
| --- | --- | --- | --- | --- |
| 01 | Dates and period lengths | [Construction](README.md#construction-and-inverse-conversion) | [rules.hpp](../../tests/rules.hpp) | Compared with independent rules |
| 02 | Period and year movement | [Worked example](README.md#worked-example) | [contract.cpp](../../tests/contract.cpp) | Forward and reverse, with clipping |
| 03 | Presentation | [Reference](README.md) | checked_text and exact face checks | Sampled, translation coverage is partial |
| 04 | Failure and storage | [Buffer rules](README.md#buffer-and-failure-contract) | loader.hpp and the public callbacks | Bounds, terminator, rejected writes |
| 05 | Interface and isolation | [C interface](README.md#provider-interface) | tools/verify.sh and loader.hpp | Metadata, exports and dynamic dependencies |
| 06 | Concurrent calls | [Rebuild](REBUILD.md) | concurrent, extended mode | Eight workers and 80000 calls |
| 07 | Cost and compiler feedback | [Method](REBUILD.md#qualification-of-the-maintained-module) | benchmark.cpp and train.cpp | Measurement only |
| 08 | Historical applicability | [Scope](README.md#scope-and-uncertainty) | Published cases and variant review | Bounded by the cited evidence |
| 09 | Independent replacement | [Exercise](REBUILD.md#independent-implementation-exercise) | make conformance | Procedure supplied, separate rebuild required |

## Measured domain

The independent [period generator](../../tests/rules.hpp) constructs a forward sequence from the declared epoch, month rules or dated almanac. The extended suite checks **2,160,360 consecutive days**, JDN 440283 through 2600642, in 108,018 represented periods. It checks every field and period start, walks both directions by one and seven periods and checks neighbouring years where the target is within the evidence. Boundary months can contribute partial data. A separate endpoint test exercises the public range and the invalid values immediately outside it.

For one independent presentation check, take JDN 2456283. The full English face must be `13.0.0.0.0 · 4 Ajaw · 3 K’ank’in`. For each selected display boundary the harness checks all five part codes, exact-fit and short buffers and preservation of sentinel bytes. The extended run also repeats field comparisons across eight threads.

## What a passing result establishes

The correlation is a declared scholarly choice. A different correlation changes the alignment without changing the radices. Local Maya traditions and orthography vary. A day preceding a zero component must borrow through the correct mixed radix.

The register separates model conformance, translation checks, implementation safety and historical scope. Presentation coverage samples the languages and operations indicated by the executable cases. Numeric computation outside the measured sequence, alternative historical conventions, and future rulings require separate evidence. Report changes in scope alongside the corresponding rule, examples and tests.
