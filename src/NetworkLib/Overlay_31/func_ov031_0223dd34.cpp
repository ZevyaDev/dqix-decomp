#include <globaldefs.h>

// USA: GetBoundedStringLength_ov031_0223dd34
extern "C" ARM int GetBoundedStringLength_ov031_0223dd34(unsigned char* text, int lengthLimit) {
	int length = 0;
	if (lengthLimit > 0) {
		do {
			if (text[length] == 0) {
				break;
			}
			length++;
		} while (length < lengthLimit);
	}
	return length;
}
