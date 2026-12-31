#include <globaldefs.h>

// USA: CompareBigNumbers_ov031_0220bdcc
extern "C" ARM int CompareBigNumbers_ov031_0220bdcc(unsigned short* firstWords, unsigned short* secondWords, int wordCount) {
	int i = wordCount - 1;
	if (i >= 0) {
		do {
			unsigned short secondWord = secondWords[i];
			unsigned short firstWord = firstWords[i];
			if (firstWord > secondWord) return 1;
			if (firstWord < secondWord) return -1;
			i--;
		} while (i >= 0);
	}
	return 0;
}
