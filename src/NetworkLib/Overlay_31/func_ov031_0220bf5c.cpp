#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short*, int);
extern "C" void AddIntegerToBigNumberAtWord_ov031_0220be04(unsigned short*, int, int, int);

// USA: SquareBigNumber_ov031_0220bf5c
extern "C" ARM void SquareBigNumber_ov031_0220bf5c(unsigned short* square, unsigned short* words, int wordCount) {
    int i;
    int k;
    int resultWordIndex;
    int j;
    unsigned int wordProduct;
    int significantWordCount;
    significantWordCount = GetSignificantWordCount_ov031_0220bb24(words, wordCount);
    if (wordCount > significantWordCount * 2) VectorizedMemset(square + significantWordCount * 2, 0, (wordCount - significantWordCount * 2) * 2);
    for (i = 0; i < significantWordCount; i++) {
        resultWordIndex = i * 2;
        if (resultWordIndex >= wordCount) break;
        wordProduct = words[i] * words[i];
        square[resultWordIndex] = wordProduct;
        if (resultWordIndex == wordCount - 1) break;
        square[resultWordIndex + 1] = wordProduct >> 16;
    }
    for (j = 0; j < significantWordCount; j++) {
        for (k = j + 1; k < significantWordCount && (resultWordIndex = j + k) < wordCount; k++) {
            wordProduct = words[k] * words[j];
            if (wordProduct <= 0x7fff8000u) {
                AddIntegerToBigNumberAtWord_ov031_0220be04(square, wordProduct * 2, resultWordIndex, wordCount);
            } else {
                AddIntegerToBigNumberAtWord_ov031_0220be04(square, wordProduct, resultWordIndex, wordCount);
                AddIntegerToBigNumberAtWord_ov031_0220be04(square, wordProduct, resultWordIndex, wordCount);
            }
        }
    }
}
