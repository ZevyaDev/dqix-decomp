#include <globaldefs.h>

// USA: GetURLEncodedLength_ov031_02242b5c
extern "C" ARM int GetURLEncodedLength_ov031_02242b5c(const char* text) {
	int encodedLength = 0;
	signed char character = *text++;
	if (character != 0) {
		do {
			if ((character >= '0' && character <= '9') || (character >= 'A' && character <= 'Z') || (character >= 'a' && character <= 'z') || character == ' ') {
				encodedLength += 1;
			} else {
				encodedLength += 3;
			}
			character = *text++;
		} while (character != 0);
	}
	return encodedLength;
}
