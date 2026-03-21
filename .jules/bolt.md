## 2024-05-18 - Optimized String Operations in DOORFUCKER.ino

**Learning:** Arduino environments have very limited SRAM. Using `String` concatenation inside loops causes memory fragmentation and `O(n^2)` heap allocations. Additionally, using `String.substring()` allocates new String instances on the heap repeatedly.
**Action:** Always pre-allocate memory using `String::reserve()` when building strings in loops. Replace methods that return new heap-allocated Strings (like `substring()`) with character-by-character printing (`lcd.print(str[i])`) to avoid allocations and minimize memory fragmentation.
