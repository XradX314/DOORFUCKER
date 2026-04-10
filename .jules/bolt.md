## 2024-05-18 - Arduino LCD Scrolling Memory Optimization
**Learning:** In memory-constrained Arduino environments, using `String::substring()` inside a `for` loop to implement scrolling text causes massive heap fragmentation (e.g., 75+ allocations for a simple 18-character string scroll).
**Action:** Replace `String::substring()` loops for visual effects with zero-allocation stack buffers (e.g., `char window[17]`) and direct index math, taking care to handle array bounds logic manually.
