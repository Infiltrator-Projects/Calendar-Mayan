> Historical notes for the previous implementation at `3ef37591c6ef`. See the [current design](../README.md#design).

# Maya Long Count Calendar

Mayan Long Count, Calendar Round and other chronology stay provider-owned. Common 1.19.81 (a99ef676b0e43c7e645c81756e3fd38be0a54406) owns neutral arithmetic, JDN/civil conversions, public ABI and validation. The provider compiles the canonical Common library from its exact Git submodule rather than copying code, and retains offline installer and independent model fixtures.
