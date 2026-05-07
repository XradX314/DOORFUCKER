## 2024-06-25 - Prevent String fragmentation on embedded devices
**Learning:** Using `String` and `.substring()` repeatedly in loops causes heavy heap allocations which can quickly lead to heap fragmentation and crashes on memory-constrained microcontrollers like an Arduino Uno.
**Action:** Replace `String` concatenation and `.substring()` with bounded, fixed-size stack arrays (e.g., `char buffer[N]`) combined with manual character copying, and always pass any remaining `String` arguments by constant reference `const String&` instead of by value.
