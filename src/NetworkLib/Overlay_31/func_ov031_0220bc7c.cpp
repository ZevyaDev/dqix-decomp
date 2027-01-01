#include <globaldefs.h>

extern "C" void AddIntegerToBigNumber_ov031_0220bc18(unsigned short* sum, unsigned short* words, int addend, int wordCount);

// USA: NegateBigNumber_ov031_0220bc7c
extern "C" ARM void NegateBigNumber_ov031_0220bc7c(unsigned short* words, int wordCount) {
	int i = 0;
	if (wordCount > 0) {
		do {
			words[i] = ~words[i];
			i++;
		} while (i < wordCount);
	}
	AddIntegerToBigNumber_ov031_0220bc18(words, words, 1, wordCount);
}
