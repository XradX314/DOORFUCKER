## 2024-05-24 - String concatenation in Arduino LCD scrolling
**Learning:** `String` concatenation and `.substring()` inside tight loops in Arduino environments cause severe heap fragmentation and unnecessary allocations, significantly reducing performance and memory stability on constrained devices.
**Action:** Replace dynamic `String` allocations inside loops with fixed-size stack arrays (`char buffer[N]`) and explicit bound checks when emulating scrolling behavior.
