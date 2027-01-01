#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include <std_library_functions.h>

extern "C" void SquareBigNumber_ov031_0220bf5c(unsigned short*, unsigned short*, int);
extern "C" void MultiplyBigNumbers_ov031_0220be38(unsigned short*, unsigned short*, unsigned short*, int);
extern "C" void AddBigNumbers_ov031_0220bb7c(unsigned short*, unsigned short*, unsigned short*, int);
extern "C" void SubtractBigNumbers_ov031_0220bcbc(unsigned short*, unsigned short*, unsigned short*, int);
extern "C" int CompareBigNumbers_ov031_0220bdcc(unsigned short*, unsigned short*, int);

// USA: MultiplyAndUnscaleBigNumberModulo_ov031_0220c59c
extern "C" ARM void MultiplyAndUnscaleBigNumberModulo_ov031_0220c59c(unsigned short* powerWords, unsigned short* priorPowerWords,
    unsigned short* multiplier, int wordCount, int modulusWordCount, unsigned short* modulusWords,
    unsigned short* inverseWords, unsigned short* productWords, unsigned short* modulusMultipleWords) {
    int numberSize = wordCount * 2;
    VectorizedInvertedMemcpy(powerWords, priorPowerWords, numberSize);
    if (multiplier == (unsigned short*)1) SquareBigNumber_ov031_0220bf5c(powerWords, priorPowerWords, wordCount);
    else if (multiplier) MultiplyBigNumbers_ov031_0220be38(powerWords, priorPowerWords, multiplier, wordCount);
    MultiplyBigNumbers_ov031_0220be38(productWords, powerWords, inverseWords, modulusWordCount);
    int upperWordsSize = (wordCount - modulusWordCount) * 2;
    VectorizedMemset(productWords + modulusWordCount, 0, upperWordsSize);
    MultiplyBigNumbers_ov031_0220be38(modulusMultipleWords, productWords, modulusWords, wordCount);
    AddBigNumbers_ov031_0220bb7c(powerWords, powerWords, modulusMultipleWords, wordCount);
    memmove(powerWords, powerWords + modulusWordCount, upperWordsSize);
    VectorizedMemset(powerWords + wordCount - modulusWordCount, 0, modulusWordCount * 2);
    int compareResult = CompareBigNumbers_ov031_0220bdcc(powerWords, modulusWords, wordCount);
    switch (compareResult) {
    case 0:
        VectorizedMemset(powerWords, 0, numberSize);
        break;
    case 1:
        SubtractBigNumbers_ov031_0220bcbc(powerWords, powerWords, modulusWords, wordCount);
        break;
    }
}
