#include <globaldefs.h>

// USA: BuildCRC32Table_ov031_0221e31c
extern "C" THUMB void BuildCRC32Table_ov031_0221e31c(int, unsigned int* crc32Table) {
    unsigned int crc;
    int tableIndex;
    int bitIndex;
    tableIndex = 0;
    do {
        crc = tableIndex;
        bitIndex = 0;
        do {
            if (crc & 1) crc = (crc >> 1) ^ 0xEDB88320;
            else crc >>= 1;
            bitIndex++;
        } while (bitIndex < 8);
        *crc32Table++ = crc;
        tableIndex++;
    } while (tableIndex < 256);
}
