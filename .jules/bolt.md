## 2024-05-24 - Avoid `substring()` inside loops in Arduino

**Learning:** `String::substring()` allocates new memory on the heap every time it is called. Doing this inside a loop (e.g., for LCD scrolling) causes severe memory fragmentation and performance overhead on memory-constrained Arduino devices. Using Variable Length Arrays (VLAs) with direct indexing avoids these allocations and prevents memory issues.
**Action:** Replace `String::substring()` with stack-allocated char buffers (VLAs) or pre-allocated Strings and direct indexing when manipulating strings inside loops on Arduino projects. Ensure bounds checking to emulate `substring`'s safe out-of-bounds behavior.
