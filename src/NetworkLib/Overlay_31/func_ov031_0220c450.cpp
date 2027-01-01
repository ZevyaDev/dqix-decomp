#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetBigNumberSign_ov031_0220bb4c(unsigned short*, int);
extern "C" void DivideBigNumber_ov031_0220c0dc(unsigned short*, unsigned short*, unsigned short*, unsigned short*, int, unsigned short*);
extern "C" void MultiplyBigNumbers_ov031_0220be38(unsigned short*, unsigned short*, unsigned short*, int);
extern "C" void SubtractBigNumbers_ov031_0220bcbc(unsigned short*, unsigned short*, unsigned short*, int);
extern "C" void AddBigNumbers_ov031_0220bb7c(unsigned short*, unsigned short*, unsigned short*, int);

// USA: CalculateBigNumberInverseModulo_ov031_0220c450
extern "C" ARM void CalculateBigNumberInverseModulo_ov031_0220c450(unsigned short* inverseWords, unsigned short* words, unsigned short* modulusWords, int wordCount, unsigned short* workWords) {
    unsigned short* quotientWords = workWords + wordCount;
    unsigned short* dividendWords = quotientWords + wordCount;
    unsigned short* coefficientWords = dividendWords + wordCount;
    unsigned short* priorCoefficientWords = coefficientWords + wordCount;
    unsigned short* intermediateWords = priorCoefficientWords + wordCount;
    unsigned short* divisionWorkWords = intermediateWords + wordCount;
    unsigned int numberSize = wordCount * 2;
    VectorizedInvertedMemcpy(words, workWords, numberSize);
    VectorizedInvertedMemcpy(modulusWords, dividendWords, numberSize);
    coefficientWords[0] = 1;
    if (GetBigNumberSign_ov031_0220bb4c(workWords, wordCount) > 0) {
        do {
            DivideBigNumber_ov031_0220c0dc(quotientWords, dividendWords, workWords, intermediateWords, wordCount, divisionWorkWords);
            VectorizedInvertedMemcpy(workWords, dividendWords, numberSize);
            VectorizedInvertedMemcpy(intermediateWords, workWords, numberSize);
            MultiplyBigNumbers_ov031_0220be38(intermediateWords, quotientWords, coefficientWords, wordCount);
            SubtractBigNumbers_ov031_0220bcbc(intermediateWords, priorCoefficientWords, intermediateWords, wordCount);
            VectorizedInvertedMemcpy(coefficientWords, priorCoefficientWords, numberSize);
            VectorizedInvertedMemcpy(intermediateWords, coefficientWords, numberSize);
        } while (GetBigNumberSign_ov031_0220bb4c(workWords, wordCount) > 0);
    }
    AddBigNumbers_ov031_0220bb7c(priorCoefficientWords, priorCoefficientWords, modulusWords, wordCount);
    DivideBigNumber_ov031_0220c0dc(NULL, priorCoefficientWords, modulusWords, inverseWords, wordCount, divisionWorkWords);
}
