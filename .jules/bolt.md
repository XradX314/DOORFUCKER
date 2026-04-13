## 2024-05-24 - Arduino String Mocking
**Learning:** When creating a host-side mock for the Arduino `String` class using `std::string`, the mock does not natively possess the `charAt()` method common in Arduino IDE. This can cause compilation failures during syntax verification scripts.
**Action:** Replace `message.charAt(index)` with the array index operator `message[index]` in `.ino` logic, which is universally compatible with both Arduino's native `String` class and `std::string` host mocks.
