## 2024-05-24 - [Avoid dynamic memory allocation in String]
**Learning:** The Arduino String class utilizes heap allocation for dynamic strings. When constructing scrolling texts, string concatenations (`message = " " + message`) and substring creation (`message.substring()`) within a loop generate many temporary objects, leading to heap fragmentation and performance degradation, which is detrimental on memory-constrained devices like Arduino.
**Action:** Replace dynamic `String` operations with a fixed-size stack buffer in `scrollMessage`. Pass the input `String` as `const String&` to prevent initial copying.

## 2024-05-24 - [Arduino EEPROM optimization]
**Learning:** `EEPROM.write()` always writes to flash memory. Using `EEPROM.put()` internally uses `EEPROM.update()`, which only writes if the new value is different, thus avoiding redundant flash writes.
**Action:** Use `EEPROM.put()` or `EEPROM.update()` instead of `EEPROM.write()`. (Already implemented in the wipe loop).
