#include <globaldefs.h>
#include "NitroSDK/Memory.h"

// USA: ConvertBytesToBigNumber_ov031_0220c8d0
extern "C" ARM void ConvertBytesToBigNumber_ov031_0220c8d0(unsigned short* words, unsigned char* bytes, int byteCount, int wordCount) {
	VectorizedMemset(words, 0, wordCount * 2);
	bytes = bytes + (byteCount - 1);
	if (byteCount > 1) {
		do {
			unsigned char lowByte = *bytes;
			unsigned char highByte = *(bytes - 1);
			byteCount -= 2;
			*words++ = lowByte + (highByte << 8);
			bytes -= 2;
		} while (byteCount > 1);
	}
	if (byteCount > 0) {
		*words = *bytes;
	}
}
