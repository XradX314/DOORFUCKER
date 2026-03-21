#include <iostream>
#include <chrono>
#include <cstdint>

struct _key {
    unsigned long bitdata;
    unsigned int bl;
    unsigned long val;
    int prot;
    int pl;
} __attribute__((packed));

uint8_t memory[1024];

class EEPROM_Mock {
public:
    template< typename T > const T &put( int const address, const T &t ){
        const uint8_t *ptr = (const uint8_t*) &t;
        for( int count = sizeof(T), i = 0 ; count ; --count, ++i ) {
            memory[address + i] = *ptr++;
        }
        return t;
    }
} EEPROM;

void test_multiple(int iterations, _key* keys) {
    for (int i = 0; i < iterations; i++) {
        int mem_pos = i % 10;
        EEPROM.put(0+(mem_pos*14), keys[mem_pos].bitdata);
        EEPROM.put(4+(mem_pos*14), keys[mem_pos].bl);
        EEPROM.put(6+(mem_pos*14), keys[mem_pos].val);
        EEPROM.put(10+(mem_pos*14), keys[mem_pos].prot);
        EEPROM.put(12+(mem_pos*14), keys[mem_pos].pl);
    }
}

void test_single(int iterations, _key* keys) {
    for (int i = 0; i < iterations; i++) {
        int mem_pos = i % 10;
        EEPROM.put(mem_pos*sizeof(_key), keys[mem_pos]);
    }
}

int main() {
    _key keys[10];
    for(int i=0; i<10; i++) {
        keys[i].bitdata = i;
        keys[i].bl = i;
        keys[i].val = i;
        keys[i].prot = i;
        keys[i].pl = i;
    }

    int iterations = 10000000;

    auto start1 = std::chrono::high_resolution_clock::now();
    test_multiple(iterations, keys);
    auto end1 = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> diff1 = end1 - start1;

    auto start2 = std::chrono::high_resolution_clock::now();
    test_single(iterations, keys);
    auto end2 = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> diff2 = end2 - start2;

    std::cout << "Multiple PUTs: " << diff1.count() << " s" << std::endl;
    std::cout << "Single PUT:    " << diff2.count() << " s" << std::endl;

    return 0;
}
