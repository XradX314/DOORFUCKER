## 2024-05-24 - Optimizing Arduino String manipulations
**Learning:** In Arduino C++ environments, String manipulations like `message = " " + message;` and `.substring()` inside loops are severe performance bottlenecks that cause heap fragmentation and crashes on long-running devices.
**Action:** Always prefer `const String&` to prevent copies, use `.reserve()` for strings that will be built up, and use stack-allocated `char` buffers with `charAt()` when extracting substrings inside hot loops.
