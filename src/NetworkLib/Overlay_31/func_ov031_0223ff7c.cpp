#include <globaldefs.h>

// USA: GetNextAlphanumericCharacter_ov031_0223ff7c
extern "C" ARM char GetNextAlphanumericCharacter_ov031_0223ff7c(char character) {
	int nextCharacter = (unsigned char)(character + 1);
	if (nextCharacter == '{') {
		nextCharacter = '0';
	} else if (nextCharacter == '[') {
		nextCharacter = 'a';
	} else if (nextCharacter == ':') {
		nextCharacter = 'A';
	}
	return (char)nextCharacter;
}
