## 2024-05-24 - EEPROM Flash Optimization
**Learning:** `EEPROM.write()` always executes a flash write cycle (~3.3ms), even if the destination byte already holds the target value, slowing down wipe operations and unnecessarily degrading hardware. Additionally, combining the EEPROM wipe loop with RAM array clearing caused severe out-of-bounds memory corruption.
**Action:** Use `EEPROM.update()` for all bulk wipe operations to skip redundant writes, cutting execution time and wear significantly. Always separate hardware IO loops from fixed-size RAM array clearing loops.
