## 2024-05-08 - String vs char buffer performance in LCD scrolling
**Learning:** In Arduino C++, replacing expensive `String::substring()` memory allocations inside LCD scrolling loops with a direct bounded character array indexing (`char buffer[41]`) and switching parameter type to `const String&` significantly prevents heap fragmentation and overhead without risking stack overflow.
**Action:** Use fixed-size stack buffers (`char buffer[X]`) with explicit bound checks instead of VLAs or dynamic `String` manipulation inside tight Arduino loops.
