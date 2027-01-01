#include <globaldefs.h>

// USA: GetHexDigitValue_ov031_02236760
extern "C" ARM int GetHexDigitValue_ov031_02236760(unsigned int character) {
    if (character <= '9') return character - '0';
    if (character <= 'F') return character - '7';
    return character - 'W';
}
