#include <globaldefs.h>

// USA: CopyUppercaseText_ov009_0218a484
extern "C" ARM void CopyUppercaseText_ov009_0218a484(int bannedWordChecker, char *text, char *outText) {
	int character;
	while ((character = *text) != 0) {
		if (character >= 'a' && character <= 'z') {
			character -= 0x20;
			*outText = character;
			character = *outText;
		} else {
			*outText = character;
			character = *outText;
		}
		if (character) {
			text++;
		}
		outText++;
	}
}
