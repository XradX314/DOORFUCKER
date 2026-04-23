## 2026-04-23 - String Substring Heap Fragmentation
**Learning:** Arduino `String::substring()` calls inside loops are performance killers, as they force repeated dynamic heap allocations for temporary strings, which causes heap fragmentation on small devices like Arduinos with no garbage collector.
**Action:** Replace `String::substring()` calls with pass-by-const-reference arguments (`const String&`) and Variable Length Arrays (VLAs) allocated on the stack with manual index math to eliminate heap allocations entirely.
