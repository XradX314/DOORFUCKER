
## 2023-10-27 - [Arduino Memory Fragmentation via String]
**Learning:** Using `String` concatenation and `.substring()` inside loops in Arduino `.ino` files causes severe memory fragmentation and reallocation overhead, a common performance bottleneck on microcontrollers. Additionally, the original `substring()` approach left screen artifacts because it only appended one trailing space, making the final substring shorter than `totalColumns`.
**Action:** Always pass `String` by `const String&`, pre-allocate memory exactly using `.reserve()`, pad fully with `totalColumns` spaces on both ends, and print characters by index (e.g., `lcd.print(padded[position + i])`) instead of creating new substring objects.
