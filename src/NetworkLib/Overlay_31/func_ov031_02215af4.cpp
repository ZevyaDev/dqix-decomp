#include <globaldefs.h>

// USA: DecodeBase64Character_ov031_02215af4
extern "C" ARM int DecodeBase64Character_ov031_02215af4(unsigned int character) {
	if (character >= 'A' && character <= 'Z') return character - 'A';
	if (character >= 'a' && character <= 'z') return (int)(character - 'a') + 26;
	if (character >= '0' && character <= '9') return (int)(character - '0') + 52;
	if (character == '+') return 62;
	if (character == '/') return 63;
	return (character == '=') ? 0 : -1;
}
