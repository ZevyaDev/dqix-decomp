#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short* words, int wordCount);
extern "C" void AddIntegerToBigNumberAtWord_ov031_0220be04(unsigned short* words, int addend, int wordIndex, int wordCount);

// USA: MultiplyBigNumbers_ov031_0220be38
extern "C" ARM void MultiplyBigNumbers_ov031_0220be38(unsigned short* product, unsigned short* multiplicand, unsigned short* multiplier, int wordCount) {
	VectorizedMemset(product, 0, wordCount * 2);
	int multiplierWordCount;
	int multiplicandWordCount = GetSignificantWordCount_ov031_0220bb24(multiplicand, wordCount);
	multiplierWordCount = GetSignificantWordCount_ov031_0220bb24(multiplier, wordCount);
	int i = 0;
	if (multiplierWordCount <= 0) return;
	do {
		int j;
		int remainingWordCount = wordCount - i;
		for (j = 0; j < multiplicandWordCount && j < remainingWordCount; j++) {
			int wordProduct = multiplicand[j] * multiplier[i];
			AddIntegerToBigNumberAtWord_ov031_0220be04(product, wordProduct, i + j, wordCount);
		}
		i++;
	} while (i < multiplierWordCount);
}
