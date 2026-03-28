## 2024-03-28 - EEPROM I/O Optimization for Structs
**Learning:** Sequential `EEPROM.get()` or `EEPROM.put()` calls for individual struct members incur significant unnecessary I/O overhead. Writing or reading the entire struct in a single call is much faster and more efficient, reducing time spent interacting with slow EEPROM storage.
**Action:** Always read/write entire structs to/from EEPROM in a single operation rather than member-by-member.
