#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short*, int);
extern "C" void SubtractIntegerFromBigNumber_ov031_0220bd64(unsigned short*, unsigned short*, int, int);
extern "C" void CalculateBigNumberInverseModulo_ov031_0220c450(unsigned short*, unsigned short*, unsigned short*, int, unsigned short*);
extern "C" void MultiplyBigNumbers_ov031_0220be38(unsigned short*, unsigned short*, unsigned short*, int);
extern "C" void DivideBigNumber_ov031_0220c0dc(unsigned short*, unsigned short*, unsigned short*, unsigned short*, int, unsigned short*);
extern "C" void MultiplyAndUnscaleBigNumberModulo_ov031_0220c59c(unsigned short*, unsigned short*, unsigned short*, int, int, unsigned short*, unsigned short*, unsigned short*, unsigned short*);

// USA: RaiseBigNumberToPowerModulo_ov031_0220c6c4
extern "C" ARM void RaiseBigNumberToPowerModulo_ov031_0220c6c4(unsigned short* powerWords, unsigned short* baseWords,
    unsigned short* exponentWords, int wordCount, unsigned short* modulusWords)
{
    int allocationSize = wordCount * 22;
    unsigned short* scaleWords = static_cast<unsigned short*>(gIPStackAllocateFunction_ov031_0224c994(allocationSize));
    if (!scaleWords) {
        return;
    }
    VectorizedMemset(scaleWords, 0, allocationSize);
    int modulusWordCount;
    int i;
    unsigned short* workWords;
    unsigned short* inverseWords;
    unsigned short* scaledBaseWords;
    unsigned short* productWords;
    unsigned short* modulusMultipleWords;
    unsigned short* priorPowerWords;
    inverseWords = scaleWords + wordCount;
    scaledBaseWords = inverseWords + wordCount;
    productWords = scaledBaseWords + wordCount;
    modulusMultipleWords = productWords + wordCount;
    priorPowerWords = modulusMultipleWords + wordCount;
    workWords = priorPowerWords + wordCount;
    modulusWordCount = GetSignificantWordCount_ov031_0220bb24(modulusWords, wordCount);
    scaleWords[modulusWordCount] = 1;
    CalculateBigNumberInverseModulo_ov031_0220c450(inverseWords, scaleWords, modulusWords, wordCount, scaledBaseWords);
    MultiplyBigNumbers_ov031_0220be38(productWords, scaleWords, inverseWords, wordCount);
    SubtractIntegerFromBigNumber_ov031_0220bd64(inverseWords, productWords, 1, wordCount);
    DivideBigNumber_ov031_0220c0dc(inverseWords, inverseWords, modulusWords, 0, wordCount, workWords);
    MultiplyBigNumbers_ov031_0220be38(scaledBaseWords, baseWords, scaleWords, wordCount);
    DivideBigNumber_ov031_0220c0dc(0, scaledBaseWords, modulusWords, scaledBaseWords, wordCount, workWords);
    DivideBigNumber_ov031_0220c0dc(0, scaleWords, modulusWords, powerWords, wordCount, workWords);
    for (i = 0; i < (unsigned int)modulusWordCount * 16; i++) {
        MultiplyAndUnscaleBigNumberModulo_ov031_0220c59c(powerWords, priorPowerWords, (unsigned short*)1,
            wordCount, modulusWordCount, modulusWords, inverseWords, productWords, modulusMultipleWords);
        if (exponentWords[modulusWordCount - (i >> 4) - 1] & (0x8000u >> (i & 15))) {
            MultiplyAndUnscaleBigNumberModulo_ov031_0220c59c(powerWords, priorPowerWords, scaledBaseWords, wordCount,
                modulusWordCount, modulusWords, inverseWords, productWords, modulusMultipleWords);
        }
    }
    MultiplyAndUnscaleBigNumberModulo_ov031_0220c59c(powerWords, priorPowerWords, 0, wordCount, modulusWordCount,
        modulusWords, inverseWords, productWords, modulusMultipleWords);
    gIPStackFreeFunction_ov031_0224c9c0(scaleWords);
}
