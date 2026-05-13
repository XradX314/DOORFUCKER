## 2024-05-18 - EEPROM loop buffer overflow
**Learning:** Using `EEPROM.length()` as a loop bound when clearing an array of structs that is smaller than the total EEPROM size causes an out-of-bounds write (buffer overflow) on the array. Also, using `EEPROM.write` instead of `EEPROM.update` causes unnecessary flash memory wear.
**Action:** Always bound array-clearing loops by the array size (e.g., `sizeof(arr)/sizeof(arr[0])`), and use `EEPROM.update()` to avoid redundant writes when clearing data.
