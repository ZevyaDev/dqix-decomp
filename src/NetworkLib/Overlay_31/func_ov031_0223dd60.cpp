#include <globaldefs.h>

// USA: WidenTextTo16Bit_ov031_0223dd60
extern "C" ARM int WidenTextTo16Bit_ov031_0223dd60(unsigned short* outText, unsigned char* sourceText, int capacity) {
	int lengthLimit = capacity - 1;
	int length = 0;
	if (lengthLimit > 0) {
		do {
			unsigned char character = sourceText[length];
			if (character == 0) break;
			outText[length] = character;
			length++;
		} while (length < lengthLimit);
	}
	outText[length] = 0;
	return length;
}
