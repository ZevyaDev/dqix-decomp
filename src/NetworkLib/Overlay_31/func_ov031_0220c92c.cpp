#include <globaldefs.h>

// USA: ConvertBigNumberToBytes_ov031_0220c92c
extern "C" ARM void ConvertBigNumberToBytes_ov031_0220c92c(unsigned char* bytes, unsigned short* words, int byteCount, int wordCount) {
	bytes = bytes + (byteCount - 1);
	if (byteCount > 1) {
		do {
			unsigned short word = *words;
			byteCount -= 2;
			*bytes-- = (unsigned char)word;
			word = *words++;
			*bytes-- = (unsigned char)(word >> 8);
		} while (byteCount > 1);
	}
	if (byteCount > 0) {
		*bytes = (unsigned char)*words;
	}
}
