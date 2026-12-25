#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short*, int);

// USA: SubtractBigNumbers_ov031_0220bcbc
extern "C" ARM void SubtractBigNumbers_ov031_0220bcbc(unsigned short* difference, unsigned short* minuend, unsigned short* subtrahend, int wordCount) {
    int minuendWordCount = GetSignificantWordCount_ov031_0220bb24(minuend, wordCount);
    int subtrahendWordCount = GetSignificantWordCount_ov031_0220bb24(subtrahend, wordCount);
    int differenceWordCount = minuendWordCount;
    if (differenceWordCount < subtrahendWordCount) differenceWordCount = subtrahendWordCount;
    int i;
    int borrow;
    if (differenceWordCount != wordCount) differenceWordCount++;
    i = borrow = 0;
    while (i < differenceWordCount || (i < wordCount && borrow != 0)) {
        int wordDifference = minuend[i] - subtrahend[i] + borrow;
        difference[i] = wordDifference;
        borrow = wordDifference >> 16;
        i++;
    }
    if (difference == minuend || difference == subtrahend) return;
    VectorizedMemset(difference + i, 0, (wordCount - i) * 2);
}
