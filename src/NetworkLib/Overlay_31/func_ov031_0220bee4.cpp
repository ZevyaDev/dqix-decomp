#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" ARM int GetSignificantWordCount_ov031_0220bb24(unsigned short* words, int wordCount);

// USA: MultiplyBigNumberByWord_ov031_0220bee4
extern "C" ARM void MultiplyBigNumberByWord_ov031_0220bee4(unsigned short* product, unsigned short* multiplicand, int multiplier, int wordCount) {
	int multiplicandWordCount = GetSignificantWordCount_ov031_0220bb24(multiplicand, wordCount);
	int carry = 0;
	int i = 0;
	if (multiplicandWordCount > 0) {
		do {
			int wordProduct = multiplier * multiplicand[i] + carry;
			product[i] = (unsigned short)wordProduct;
			i++;
			carry = (unsigned int)wordProduct >> 16;
		} while (i < multiplicandWordCount);
	}
	if (i < wordCount) {
		product[i] = (unsigned short)carry;
		i++;
	}
	VectorizedMemset(product + i, 0, (wordCount - i) * 2);
}
