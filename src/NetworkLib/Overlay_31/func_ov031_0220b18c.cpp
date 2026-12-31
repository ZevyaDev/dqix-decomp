#include <globaldefs.h>

// USA: WriteWordsHighestByteFirst_ov031_0220b18c
extern "C" ARM void WriteWordsHighestByteFirst_ov031_0220b18c(unsigned char* bytes, unsigned int* words, unsigned int length) {
	length >>= 2;
	unsigned int i = 0;
	if (length == 0) return;
	do {
		unsigned int word = *words++;
		i++;
		bytes[0] = (unsigned char)(word >> 0x18);
		bytes[1] = (unsigned char)(word >> 0x10);
		bytes[2] = (unsigned char)(word >> 0x8);
		bytes[3] = (unsigned char)word;
		bytes += 4;
	} while (i < length);
}
