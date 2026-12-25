#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short* words, int wordCount);

// USA: AddBigNumbers_ov031_0220bb7c
extern "C" ARM void AddBigNumbers_ov031_0220bb7c(unsigned short* sum, unsigned short* firstAddend, unsigned short* secondAddend, int wordCount) {
    int firstWordCount = GetSignificantWordCount_ov031_0220bb24(firstAddend, wordCount);
    int secondWordCount = GetSignificantWordCount_ov031_0220bb24(secondAddend, wordCount);
    int sumWordCount = firstWordCount;
    if (sumWordCount < secondWordCount)
        sumWordCount = secondWordCount;
    if (sumWordCount != wordCount)
        sumWordCount = sumWordCount + 1;
    int i;
    unsigned int carry;
    carry = 0;
    i = 0;
    if (sumWordCount > 0) {
        do {
            unsigned int wordSum = firstAddend[i] + secondAddend[i] + carry;
            sum[i] = (unsigned short)wordSum;
            carry = wordSum >> 16;
        } while (++i < sumWordCount);
    }
    if (sum == firstAddend || sum == secondAddend)
        return;
    VectorizedMemset(sum + i, 0, (wordCount - i) * 2);
}
