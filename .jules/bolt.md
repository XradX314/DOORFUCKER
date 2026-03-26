## 2024-05-24 - [Avoid heap allocations inside loop]
**Learning:** Arduino `String::substring()` and `operator+` trigger dynamic memory allocations, causing heap fragmentation and potential crashes in long-running embedded loops.
**Action:** Use fixed-size pre-allocated buffers (like `char[]` or `String::reserve()`) and avoid dynamic string building/substringing inside fast loops like `scrollMessage()`.

## 2024-05-24 - [Struct packing for predictable EEPROM serialization]
**Learning:** C++ compilers add padding between struct fields to align them (e.g. 4-byte boundaries). This breaks bulk struct serialization to EEPROM via `EEPROM.put()`, because the memory footprint doesn't match the sum of the field sizes.
**Action:** Use `__attribute__((packed))` on structs saved to EEPROM to prevent compiler padding and guarantee exact byte alignment. Note: This means fields can't be passed by reference `T&` in mock C++ templates.
