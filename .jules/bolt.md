
## 2024-04-14 - Heap Fragmentation via Arduino String Substrings
**Learning:** In standard Arduino loop constructs (like scrolling LCD text), using `String.substring()` within a loop creates a new dynamically allocated `String` object on the heap for every iteration. In memory-constrained microcontrollers, this causes severe heap fragmentation and overhead (e.g. 34 allocations, 724 bytes for a simple 16-col scroll loop). Passing `String` by value instead of `const String&` exacerbates this with unnecessary copying.
**Action:** Always pass `String` arguments by `const String&`. Use `String::reserve()` to pre-allocate memory. Instead of `substring()`, use a stack-allocated variable-length character array (`char buffer[totalColumns + 1]`) and manually index the padded base string.
