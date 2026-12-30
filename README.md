# Maya Long Count Calendar

Maya inscriptions combine several cycles. The Long Count numbers elapsed days. The 260-day Tzolk’in pairs a number with a day name. The Haab’ has 18 named 20-day periods plus five days called Wayeb’. Combining the latter two creates the 18980-day Calendar Round. The same round label recurs, so a Long Count or other context is needed to date an inscription.

The InfiltratorOS calendar resource `mayan` implements the [Maya Long Count Calendar reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Maya Long Count Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

The correlation is a declared scholarly choice. A different correlation changes the alignment without changing the radices. Local Maya traditions and orthography vary. A day preceding a zero component must borrow through the correct mixed radix.
