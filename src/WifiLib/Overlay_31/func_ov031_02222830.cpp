#include "NitroSDK/OverlayMD5.h"

// USA: Memset_ov031_02222830
extern "C" THUMB void Memset_ov031_02222830(void* destination, int value, unsigned int length) {
    char* writePosition = (char*)destination;
    unsigned int writtenCount = 0;
    if (writtenCount < length) {
        do {
            writtenCount++;
            *writePosition = (char)value;
            writePosition++;
        } while (writtenCount < length);
    }
}
