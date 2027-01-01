#include <globaldefs.h>

// USA: IsAccessPointInfoTextPrintable_ov031_02216710
extern "C" ARM int IsAccessPointInfoTextPrintable_ov031_02216710(unsigned char *accessPointInfoText) {
	int characterIndex = 0;
	do {
		unsigned char infoCharacter = accessPointInfoText[characterIndex];
		if (infoCharacter < 0x20 || infoCharacter > 0x7e) return 0;
		characterIndex++;
	} while (characterIndex < 0xa);
	return 1;
}
