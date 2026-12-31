#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short*, int);
extern "C" void SquareBigNumber_ov031_0220bf5c(unsigned short*, unsigned short*, int);
extern "C" void DivideBigNumber_ov031_0220c0dc(unsigned short*, unsigned short*, unsigned short*, unsigned short*, int, unsigned short*);
extern "C" void MultiplyBigNumbers_ov031_0220be38(unsigned short*, unsigned short*, unsigned short*, int);
extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

// USA: RaiseBigNumberToPower_ov031_0220c2bc
extern "C" ARM void RaiseBigNumberToPower_ov031_0220c2bc(unsigned short* powerWords, unsigned short* baseWords, unsigned short* exponentWords, int wordCount, unsigned short* modulusWords) {
    unsigned short* productWords = (unsigned short*)gIPStackAllocateFunction_ov031_0224c994(wordCount * 8);
    if (!productWords) return;
    unsigned short* workWords = productWords + wordCount;
    VectorizedMemset(powerWords + 1, 0, (wordCount - 1) * 2);
    powerWords[0] = 1;
    int bitIndex = (wordCount - GetSignificantWordCount_ov031_0220bb24(exponentWords, wordCount)) * 16;
    if ((unsigned int)bitIndex < (unsigned int)(wordCount << 4)) { do {
        if ((exponentWords + (wordCount - (bitIndex >> 4)))[-1] & (0x8000u >> (bitIndex & 15))) {
            VectorizedInvertedMemcpy(baseWords, powerWords, wordCount * 2);
            ++bitIndex;
            break;
        }
        ++bitIndex;
    } while ((unsigned int)bitIndex < (unsigned int)(wordCount << 4)); }
    if ((unsigned int)bitIndex < (unsigned int)(wordCount << 4)) { do {
        SquareBigNumber_ov031_0220bf5c(productWords, powerWords, wordCount);
        VectorizedInvertedMemcpy(productWords, powerWords, wordCount * 2);
        if (modulusWords) DivideBigNumber_ov031_0220c0dc(0, powerWords, modulusWords, powerWords, wordCount, workWords);
        if ((exponentWords + (wordCount - (bitIndex >> 4)))[-1] & (0x8000u >> (bitIndex & 15))) {
            MultiplyBigNumbers_ov031_0220be38(productWords, powerWords, baseWords, wordCount);
            VectorizedInvertedMemcpy(productWords, powerWords, wordCount * 2);
            if (modulusWords) DivideBigNumber_ov031_0220c0dc(0, powerWords, modulusWords, powerWords, wordCount, workWords);
        }
        ++bitIndex;
    } while ((unsigned int)bitIndex < (unsigned int)(wordCount << 4)); }
    gIPStackFreeFunction_ov031_0224c9c0(productWords);
}
