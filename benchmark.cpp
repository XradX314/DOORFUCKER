#include <iostream>
#include <chrono>
#include <vector>

// Mock EEPROM
class EEPROM_Mock {
public:
    std::vector<uint8_t> data;
    int writes = 0;
    int updates = 0;

    EEPROM_Mock(int size) : data(size, 255) {}

    int length() { return data.size(); }

    void write(int addr, uint8_t val) {
        if (addr >= 0 && addr < data.size()) {
            data[addr] = val;
            writes++;
        }
    }

    void update(int addr, uint8_t val) {
        if (addr >= 0 && addr < data.size()) {
            if (data[addr] != val) {
                data[addr] = val;
                updates++;
            }
        }
    }
} EEPROM(1024);

typedef struct {
    unsigned long bitdata; //4 bytes//
    unsigned int bl; //2 bytes//
    unsigned long val;//4 bytes//
    int prot;//2 bytes//
    int pl;//2 bytes//
} _key;

_key key[10];
int mem_pos = 0;

void original_clear() {
    for (int i = 0 ; i < EEPROM.length() ; i++) {
        EEPROM.write(i, 0);
        // We only have 10 keys! This causes memory corruption in reality.
        if (i < 10) {
            key[i].bitdata=0;
            key[i].bl=0;
            key[i].pl=0;
            key[i].prot=0;
            key[i].val=0;
        }
    }
    mem_pos=0;
}

void optimized_clear() {
    for (int i = 0 ; i < EEPROM.length() ; i++) {
        EEPROM.update(i, 0);
    }
    for (int i = 0 ; i < 10 ; i++) {
        key[i].bitdata=0;
        key[i].bl=0;
        key[i].pl=0;
        key[i].prot=0;
        key[i].val=0;
    }
    mem_pos=0;
}

int main() {
    std::cout << "Original Clear..." << std::endl;
    EEPROM.writes = 0;
    EEPROM.updates = 0;

    auto start = std::chrono::high_resolution_clock::now();
    original_clear();
    auto end = std::chrono::high_resolution_clock::now();

    std::chrono::duration<double, std::milli> orig_time = end - start;
    std::cout << "Original Time: " << orig_time.count() << " ms" << std::endl;
    std::cout << "Original Writes: " << EEPROM.writes << std::endl;

    // reset eeprom to same state as before
    std::fill(EEPROM.data.begin(), EEPROM.data.end(), 0);
    // make sure some have different data so we don't just "hit the cache" and update nothing
    for(int i = 0; i < 50; i++) EEPROM.data[i] = 255;

    std::cout << "\nOptimized Clear..." << std::endl;
    EEPROM.writes = 0;
    EEPROM.updates = 0;

    start = std::chrono::high_resolution_clock::now();
    optimized_clear();
    end = std::chrono::high_resolution_clock::now();

    std::chrono::duration<double, std::milli> opt_time = end - start;
    std::cout << "Optimized Time: " << opt_time.count() << " ms" << std::endl;
    std::cout << "Optimized Updates: " << EEPROM.updates << std::endl;

    return 0;
}
