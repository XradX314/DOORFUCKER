## 2024-05-24 - [EEPROM write bottleneck]
**Learning:** `EEPROM.write()` unconditionally writes to flash, taking ~3.3ms per byte. In a loop over the entire EEPROM (e.g., 1024 bytes), this takes ~3.3 seconds. Additionally, `key` array was being accessed up to `EEPROM.length()`, causing a buffer overflow as `key` size is 10.
**Action:** Use `EEPROM.update()` to skip writes if the byte already matches the target, saving time and EEPROM lifespan. Split the RAM array clearing into a separate loop bound by the array size (`sizeof(key)/sizeof(key[0])`) to fix the overflow.
