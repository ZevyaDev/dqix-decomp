#include <globaldefs.h>

// USA: ReadWordsHighestByteFirst_ov031_0220b1d0
extern "C" ARM void ReadWordsHighestByteFirst_ov031_0220b1d0(unsigned int* words, unsigned char* bytes, unsigned int length) {
	unsigned int offset = 0;
	if (offset < length) {
		do {
			unsigned char* wordBytes = bytes + offset;
			*words++ = (wordBytes[0] << 0x18) | (wordBytes[1] << 0x10) | (wordBytes[2] << 8) | wordBytes[3];
			offset += 4;
		} while (offset < length);
	}
}
