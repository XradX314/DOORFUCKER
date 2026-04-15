## 2024-05-24 - Avoid `String::substring` inside loops
**Learning:** `String::substring` and `operator+` create new heap allocations on every iteration, leading to heavy memory fragmentation on constrained Arduino devices.
**Action:** Replace `String::substring` loops with stack-allocated character arrays and direct indexing to manage memory efficiently.
## 2024-05-24 - VLA Stack Buffers over Hardcoded Array Sizes
**Learning:** Hardcoding stack buffer sizes (e.g., `char buffer[17]`) to replace heap `String` allocations can introduce severe buffer overflow vulnerabilities if input parameters (like `totalColumns`) exceed expectations.
**Action:** Use Variable Length Arrays (VLAs) (e.g., `char buffer[totalColumns + 1]`), which are supported by AVR-GCC, to safely allocate stack memory dynamically without fragmentation risk.
