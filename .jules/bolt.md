## 2024-05-01 - Arduino String Signature Changes
**Learning:** Changing `String` to `const char*` in an Arduino function signature breaks compilation if the caller passes a dynamically constructed `String` object (e.g., `"Code: " + str`). Arduino `String` has no implicit cast to `const char*`.
**Action:** When replacing Arduino `String` allocations inside a function, change the signature to `const String&` instead to maintain API compatibility without incurring pass-by-value copy overhead, then use `.length()` and index access operators (`[]`) internally.
