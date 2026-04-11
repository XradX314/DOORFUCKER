## 2026-04-11 - Prevent Heap Fragmentation in Arduino Loops
**Learning:** In Arduino environments, using `String::substring()` inside loops generates massive heap memory fragmentation and reallocation overhead, which can crash low-memory microcontrollers over time.
**Action:** When updating string manipulation logic on microcontrollers, prefer pre-allocating memory using `String::reserve()` and use fixed-size stack-allocated `char` arrays for temporary string windowing operations to eliminate dynamic heap allocations.
