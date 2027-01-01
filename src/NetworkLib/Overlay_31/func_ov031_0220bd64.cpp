#include <globaldefs.h>

// USA: SubtractIntegerFromBigNumber_ov031_0220bd64
extern "C" ARM void SubtractIntegerFromBigNumber_ov031_0220bd64(unsigned short* difference, unsigned short* minuend, int subtrahend, int wordCount) {
	int i = 0;
	if (wordCount > 0) {
		do {
			int wordDifference = minuend[i] - subtrahend;
			difference[i] = (unsigned short)wordDifference;
			subtrahend = ((unsigned int)wordDifference >> 16) & 1;
			if (subtrahend == 0) break;
			i++;
		} while (i < wordCount);
	}
	if (difference == minuend) return;
	i++;
	if (i >= wordCount) return;
	do {
		difference[i] = minuend[i];
		i++;
	} while (i < wordCount);
}
