#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include <std_library_functions.h>

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short* words, int wordCount);
extern "C" unsigned long long GetBigNumberTopWordAs48Bits_ov031_0220c090(unsigned short* top);
extern "C" unsigned long long GetBigNumberTopTwoWordsAs48Bits_ov031_0220c09c(volatile unsigned short* top);
extern "C" unsigned long long GetBigNumberTopThreeWordsAs48Bits_ov031_0220c0ac(unsigned short* p);
extern "C" unsigned long long GetBigNumberTopFourWordsAs64Bits_ov031_0220c0c0(unsigned short* p);
extern "C" void MultiplyBigNumberByWord_ov031_0220bee4(unsigned short* product, unsigned short* multiplicand, int multiplier, int wordCount);
extern "C" int CompareBigNumbers_ov031_0220bdcc(unsigned short* firstWords, unsigned short* secondWords, int wordCount);
extern "C" void SubtractBigNumbers_ov031_0220bcbc(unsigned short* difference, unsigned short* minuend, unsigned short* subtrahend, int wordCount);

// USA: DivideBigNumber_ov031_0220c0dc
extern "C" ARM void DivideBigNumber_ov031_0220c0dc(unsigned short* quotient, unsigned short* dividend,
    unsigned short* divisor, unsigned short* remainder, int wordCount, unsigned short* workWords) {
    int wordOffset;
    unsigned int quotientWord;
    int divisorWordCount;
    unsigned short* quotientWords;
    unsigned short* remainderWords;
    int dividendWordCount;
    unsigned long long divisorHead;
    int shiftSize;

    quotientWords = workWords + wordCount;
    remainderWords = quotientWords + wordCount;
    VectorizedMemset(quotientWords, 0, wordCount * 4);
    dividendWordCount = GetSignificantWordCount_ov031_0220bb24(dividend, wordCount);
    divisorWordCount = GetSignificantWordCount_ov031_0220bb24(divisor, wordCount);
    if (dividendWordCount > 0 && divisorWordCount > 0) {
        wordOffset = wordCount - dividendWordCount + divisorWordCount - 1;
        if (wordOffset >= wordCount) {
            VectorizedInvertedMemcpy(dividend, remainderWords, wordCount * 2);
        } else {
            VectorizedInvertedMemcpy(dividend, quotientWords + wordOffset, dividendWordCount * 2);
            if (divisorWordCount > 2) divisorHead = GetBigNumberTopThreeWordsAs48Bits_ov031_0220c0ac(divisor + divisorWordCount - 1);
            else if (divisorWordCount > 1) divisorHead = GetBigNumberTopTwoWordsAs48Bits_ov031_0220c09c(divisor + divisorWordCount - 1);
            else divisorHead = GetBigNumberTopWordAs48Bits_ov031_0220c090(divisor + divisorWordCount - 1);
            if (wordOffset < wordCount) {
                shiftSize = (wordCount * 2 - 1) * 2;
                do {
                    memmove(quotientWords + 1, quotientWords, shiftSize);
                    quotientWord = GetBigNumberTopFourWordsAs64Bits_ov031_0220c0c0(remainderWords + divisorWordCount) / divisorHead;
                    if (quotientWord > 0xffff) quotientWord = 0xffff;
                    while (1) {
                        MultiplyBigNumberByWord_ov031_0220bee4(workWords, divisor, (unsigned short)quotientWord, wordCount);
                        if (CompareBigNumbers_ov031_0220bdcc(remainderWords, workWords, wordCount) >= 0) break;
                        quotientWord--;
                    }
                    SubtractBigNumbers_ov031_0220bcbc(remainderWords, remainderWords, workWords, wordCount);
                    *quotientWords = quotientWord;
                    wordOffset++;
                } while (wordOffset < wordCount);
            }
        }
    }
    if (quotient) VectorizedInvertedMemcpy(quotientWords, quotient, wordCount * 2);
    if (remainder) VectorizedInvertedMemcpy(remainderWords, remainder, wordCount * 2);
}
