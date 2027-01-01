#include <globaldefs.h>
#include "NitroSDK/OverlayMD5.h"

// USA: ReadWordsLowestByteFirst_ov031_022227ec
extern "C" THUMB void ReadWordsLowestByteFirst_ov031_022227ec(unsigned int* words, const unsigned char* bytes, unsigned int length) {
    unsigned int offset = 0;
    if (offset < length) do {
        const unsigned char* wordBytes = bytes + offset;
        *words++ = wordBytes[0] | (wordBytes[1] << 8) |
            (wordBytes[2] << 16) | ((unsigned int)wordBytes[3] << 24);
        offset += 4;
    } while (offset < length);
}
