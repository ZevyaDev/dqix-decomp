#include <globaldefs.h>

// USA: MixSHA1BlockWord_ov031_0220b148
extern "C" ARM unsigned int MixSHA1BlockWord_ov031_0220b148(unsigned int wordIndex, unsigned int* blockWords) {
	unsigned int wordThreeBefore = blockWords[(wordIndex + 13) & 0xf];
	unsigned int wordEightAway = blockWords[wordIndex ^ 8];
	unsigned int wordTwoAfter = blockWords[(wordIndex + 2) & 0xf];
	unsigned int oldWord = blockWords[wordIndex];
	unsigned int combinedWord = oldWord ^ (wordTwoAfter ^ (wordThreeBefore ^ wordEightAway));
	unsigned int newWord = (combinedWord << 1) | (combinedWord >> 31);
	blockWords[wordIndex] = newWord;
	return newWord;
}
