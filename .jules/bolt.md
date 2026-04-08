
## 2024-05-14 - LCD String Scroll Overhead
**Learning:** The native `String::substring()` function in Arduino allocates new heap memory on every call, leading to extreme heap fragmentation when used inside a loop for LCD scrolling text.
**Action:** Replace `String::substring()` inside tight loops with a stack-allocated character array buffer (`char[]`) and direct index access (`buffer[i] = padded[pos + i]`), passing original strings by `const String&`, and utilizing `String::reserve()` for initial padding concatenations.
