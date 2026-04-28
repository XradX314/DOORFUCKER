## $(date +%Y-%m-%d) - Eliminate String memory allocations during loop operations
**Learning:** Arduino's dynamic `String` class causes continuous heap fragmentation when concatenating and creating substrings inside rendering loops, such as when scrolling text on an LCD.
**Action:** Replace `String` parameters and internal substring manipulations with `const char*` and fixed-size stack arrays (e.g., `char buffer[41]`) paired with standard index math to achieve the same text manipulation behavior with zero heap allocations.
