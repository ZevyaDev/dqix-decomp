#include <globaldefs.h>
#include "NitroSDK/OverlayMD5.h"

// USA: WriteWordsLowestByteFirst_ov031_022227c0
extern "C" THUMB void WriteWordsLowestByteFirst_ov031_022227c0(unsigned char* bytes, const unsigned int* words, unsigned int length) {
    unsigned int offset = 0;
    if (offset < length) do {
        unsigned char* wordBytes = bytes + offset;
        wordBytes[0] = *words;
        wordBytes[1] = *words >> 8;
        wordBytes[2] = *words >> 16;
        wordBytes[3] = *words++ >> 24;
        offset += 4;
    } while (offset < length);
}
