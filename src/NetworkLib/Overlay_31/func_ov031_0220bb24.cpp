#include <globaldefs.h>

// USA: GetSignificantWordCount_ov031_0220bb24
extern "C" ARM int GetSignificantWordCount_ov031_0220bb24(unsigned short* words, int wordCount) {
	while (wordCount != 0 && words[wordCount - 1] == 0) {
		wordCount--;
	}
	return wordCount;
}
