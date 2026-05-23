#include <iostream>
#include <cassert>
#include <cstring>
#include <string>

#define HIGH 1
#define LOW 0
#define INPUT_PULLUP 2

unsigned long millis() { return 0; }
void delay(int) {}
void pinMode(int, int) {}
int digitalRead(int) { return HIGH; }

class EEPROMClass {
public:
    int length() { return 1024; }
    void write(int, int) {}
    template<typename T> void get(int, T&) {}
    template<typename T> void put(int, const T&) {}
};
EEPROMClass EEPROM;

class RCSwitch {
public:
    void enableReceive(int) {}
    void enableTransmit(int) {}
    void resetAvailable() {}
    bool available() { return false; }
    unsigned long getReceivedRawdata() { return 0; }
    unsigned int getReceivedBitlength() { return 0; }
    unsigned long getReceivedValue() { return 0; }
    int getReceivedProtocol() { return 0; }
    int getReceivedDelay() { return 0; }
    void setProtocol(int) {}
    void setPulseLength(int) {}
    void setRepeatTransmit(int) {}
    void send(unsigned long, unsigned int) {}
};

class String {
    std::string s;
public:
    String(const char* c = "") : s(c) {}
    String(const std::string& str) : s(str) {}
    int length() const { return s.length(); }
    String substring(int from, int to) const { return String(s.substr(from, to - from)); }
    const char* c_str() const { return s.c_str(); }
};
String operator+(const String& lhs, const String& rhs) {
    return String(std::string(lhs.c_str()) + rhs.c_str());
}
String operator+(const char* lhs, const String& rhs) {
    return String(std::string(lhs) + rhs.c_str());
}

class LiquidCrystal_I2C {
public:
    LiquidCrystal_I2C(int, int, int) {}
    void init() {}
    void backlight() {}
    void clear() {}
    void setCursor(int, int) {}
    void print(const char*) {}
    void print(int) {}
    void print(unsigned int) {}
    void print(const String&) {}
};

// Forward declarations
void scrollMessage(int row, String message, int delayTime, int totalColumns);
static char * dec2binWzerofill(unsigned long Dec, unsigned int bitLength);

#define select select_var
#include "../DOORFUCKER.ino"
#undef select

void run_tests() {
    std::cout << "Running tests for dec2binWzerofill..." << std::endl;

    assert(strcmp(dec2binWzerofill(0, 4), "0000") == 0);
    assert(strcmp(dec2binWzerofill(5, 4), "0101") == 0);
    assert(strcmp(dec2binWzerofill(43690, 16), "1010101010101010") == 0);
    assert(strcmp(dec2binWzerofill(15, 4), "1111") == 0);
    assert(strcmp(dec2binWzerofill(1, 1), "1") == 0);
    assert(strcmp(dec2binWzerofill(3, 8), "00000011") == 0);
    assert(strcmp(dec2binWzerofill(0, 24), "000000000000000000000000") == 0);

    std::cout << "All tests passed successfully!" << std::endl;
}

int main() {
    run_tests();
    return 0;
}
