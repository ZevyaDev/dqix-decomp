#include <globaldefs.h>

// USA: CopyUppercaseText_ov012_021855f0
extern "C" ARM void CopyUppercaseText_ov012_021855f0(void *bannedWordChecker, char *text, char *outText) {
	char character;
	while ((character = *text) != 0) {
		if (character >= 'a' && character <= 'z') {
			*outText = character - 0x20;
			character = *outText;
		} else {
			*outText = character;
			character = *outText;
		}
		if (character != 0) {
			text++;
		}
		outText++;
	}
}
