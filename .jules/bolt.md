## 2024-05-12 - Inefficient EEPROM Wiping
**Learning:** Wiping the entire 1024-byte EEPROM using `EEPROM.write()` is a severe performance bottleneck (taking over 3.3 seconds) and wears out the flash memory unnecessarily, especially since only 140 bytes are used for the 10 keys.
**Action:** Restrict EEPROM clearing loops to the exact array size (`sizeof(key)/sizeof(key[0])`) and use `EEPROM.put()` (which uses `update()` under the hood) to prevent redundant writes.
