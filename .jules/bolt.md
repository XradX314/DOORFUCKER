## 2024-10-24 - Arduino EEPROM Write Performance
**Learning:** Using `EEPROM.write()` unconditionally rewrites flash memory, which takes ~3.3ms per byte. For a full EEPROM wipe (e.g. 1024 bytes), this blocks execution for >3.3 seconds. Additionally, looping over `EEPROM.length()` to clear a fixed-size RAM array (e.g. 10 elements) causes catastrophic buffer overflows.
**Action:** Always use `EEPROM.update()` to avoid redundant writes and speed up EEPROM clearing. Decouple EEPROM wipe loops from RAM array clearing loops.
