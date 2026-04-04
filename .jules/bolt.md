## 2024-05-24 - Arduino String Micro-optimizations
**Learning:** Using `String::substring()` inside a loop on Arduino creates many small heap allocations, leading to memory fragmentation and poor performance. Passing `String` by value also causes unnecessary copies.
**Action:** Use `const String&` for arguments, `String::reserve()` for pre-allocating concatenated strings, and stack-allocated character arrays for substring extraction inside loops.
