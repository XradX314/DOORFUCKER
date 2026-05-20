## 2024-05-24 - Optimize EEPROM Clearing and Fix Buffer Overflow
**Learning:** In DOORFUCKER.ino case 5, a loop bounded by `EEPROM.length()` (e.g., 1024) was iterating over the `key` array (size 10), causing a buffer overflow. Additionally, using `EEPROM.write` instead of `EEPROM.update` causes unnecessary flash wear and slow performance when clearing memory that is already empty.
**Action:** Always split EEPROM wiping from RAM array clearing, bounded properly. Prefer `EEPROM.update()` to avoid redundant writes.
