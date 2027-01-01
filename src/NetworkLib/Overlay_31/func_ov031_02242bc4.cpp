#include <globaldefs.h>

// USA: WriteURLEncodedCharacter_ov031_02242bc4
extern "C" ARM int WriteURLEncodedCharacter_ov031_02242bc4(char* outText, int character) {
    if (character == 0x20) {
        outText[0] = 0x2b;
        return 1;
    }
    if ((character >= 0x30 && character <= 0x39) || (character >= 0x41 && character <= 0x5a) || (character >= 0x61 && character <= 0x7a)) {
        outText[0] = (char)character;
        return 1;
    }
    int highNibble = (character >> 4) & 0xf;
    int lowNibble = character & 0xf;
    outText[0] = 0x25;
    outText[1] = (char)(highNibble < 10 ? highNibble + 0x30 : highNibble + 0x37);
    outText[2] = (char)(lowNibble < 10 ? lowNibble + 0x30 : lowNibble + 0x37);
    return 3;
}
