## 2024-04-27 - Arduino String API Compatibility in Optimizations
**Learning:** Changing a function signature from `String` to `const char*` breaks API compatibility in Arduino, because `String` does not implicitly convert to `const char*`.
**Action:** When replacing dynamic `String` operations with static stack buffers for optimization, change the parameter to `const String&` to prevent the initial copy overhead, and call `.c_str()` internally to retrieve the character array while maintaining backwards compatibility for all callers.
