## 2024-05-24 - [EEPROM Wipe Performance & Safety]
**Learning:** Using `EEPROM.write()` unconditionally wastes ~3.3ms per byte if the byte is already 0, and coupling the EEPROM wipe loop (length up to 1024) with an array cleanup (length 10) causes severe buffer overflows.
**Action:** Use `EEPROM.update()` to avoid redundant flash writes and always split hardware-bound iterations from local memory-bound iterations.
