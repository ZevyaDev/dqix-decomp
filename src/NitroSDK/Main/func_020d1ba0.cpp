#include <globaldefs.h>

// USA: BuildChecksumTable_020d1ba0
extern "C" ARM void BuildChecksumTable_020d1ba0(unsigned short* checksumTable, unsigned short xorMask) {
    unsigned int value;
    unsigned int i;
    unsigned int j;
    i = 0;
    do {
        value = i;
        j = 0;
        do {
            if (value & 1) {
                value = xorMask ^ (value >> 1);
            } else {
                value = value >> 1;
            }
            j++;
        } while (j < 8);
        checksumTable[i] = (unsigned short)value;
        i++;
    } while (i < 0x100);
}
