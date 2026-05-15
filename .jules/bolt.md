## 2024-05-24 - EEPROM Write Optimization
**Learning:** In Arduino codebases, using `EEPROM.write()` unconditionally rewrites flash memory even if the value hasn't changed. This is a severe performance bottleneck because flash writes take ~3.3ms per byte and degrade EEPROM lifespan.
**Action:** Always replace `EEPROM.write()` with `EEPROM.update()` when clearing or overwriting EEPROM, to skip redundant writes, saving up to ~3.3 seconds per KB and extending hardware life.
