#include <globaldefs.h>

// USA: AddIntegerToBigNumberAtWord_ov031_0220be04
extern "C" ARM void AddIntegerToBigNumberAtWord_ov031_0220be04(unsigned short* words, int addend, int wordIndex, int wordCount) {
	while (addend != 0 && wordIndex < wordCount) {
		int wordSum = addend + words[wordIndex];
		words[wordIndex] = (unsigned short)wordSum;
		wordIndex++;
		addend = (unsigned int)wordSum >> 16;
	}
}
