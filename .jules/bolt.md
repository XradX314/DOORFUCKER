## 2024-05-24 - EEPROM Wipe Performance Bottleneck
**Learning:** Using `EEPROM.write()` in a loop across the entire `EEPROM.length()` forces unnecessary flash wear and stalls the MCU for ~3.3ms per unchanged byte. Additionally, combining EEPROM clear with RAM array clear using `EEPROM.length()` as the limit causes a buffer overflow when the RAM array is smaller than EEPROM length.
**Action:** Always use `EEPROM.update()` instead of `EEPROM.write()` for wipe operations to skip redundant writes, and strictly decouple fixed-size RAM array clearing loops from EEPROM memory sizing.
