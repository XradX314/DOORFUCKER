#pragma once
#include <cstdint>
#include <iostream>
#include <string>

using namespace std;

class String : public std::string {
public:
    String() : std::string() {}
    String(const char* s) : std::string(s) {}
    String(const std::string& s) : std::string(s) {}

    String substring(size_t from, size_t to = -1) const {
        if (from >= length()) return String("");
        if (to == (size_t)-1 || to > length()) to = length();
        return String(substr(from, to - from));
    }
};

inline String operator+(const String& lhs, const String& rhs) {
    return String(static_cast<const std::string&>(lhs) + static_cast<const std::string&>(rhs));
}
inline String operator+(const char* lhs, const String& rhs) {
    return String(std::string(lhs) + static_cast<const std::string&>(rhs));
}
inline String operator+(const String& lhs, const char* rhs) {
    return String(static_cast<const std::string&>(lhs) + std::string(rhs));
}

class EEPROMClass {
public:
    void get(int idx, auto& val) {}
    void put(int idx, auto val) {}
    void write(int idx, uint8_t val) {}
    void update(int idx, uint8_t val) {}
    int length() { return 1024; }
};
extern EEPROMClass EEPROM;

class RCSwitch {
public:
    void enableReceive(int) {}
    void enableTransmit(int) {}
    bool available() { return false; }
    void resetAvailable() {}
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

class LiquidCrystal_I2C {
public:
    LiquidCrystal_I2C(uint8_t, uint8_t, uint8_t) {}
    void init() {}
    void backlight() {}
    void clear() {}
    void setCursor(int, int) {}
    void print(const char*) {}
    void print(String) {}
    void print(int) {}
    void print(unsigned int) {}
    void print(unsigned long) {}
};

#define INPUT_PULLUP 2
#define HIGH 1
#define LOW 0

void pinMode(int, int) {}
int digitalRead(int) { return HIGH; }
unsigned long millis() { return 0; }
void delay(unsigned long) {}

#define select select_var
