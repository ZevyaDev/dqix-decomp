#include <globaldefs.h>

// USA: ParseHexadecimal_ov031_02242c54
extern "C" ARM int ParseHexadecimal_ov031_02242c54(const signed char* text, int length) {
    if (length > 8) return -1;
    if (length == 8 && *text > '7') return -1;
    int position = 0;
    int value = 0;
    int hasDigit = 0;
    if (length > 0) do {
        int isUpperCase = 0;
        int character = text[position];
        if (character >= 'A' && character <= 'Z') isUpperCase = 1;
        signed char lowerCaseCharacter = isUpperCase ? character + 32 : character;
        if (lowerCaseCharacter >= '0' && lowerCaseCharacter <= '9') {
            value = value * 16 + lowerCaseCharacter - '0';
            hasDigit = 1;
        } else if (lowerCaseCharacter >= 'a' && lowerCaseCharacter <= 'f') {
            value = value * 16 + lowerCaseCharacter - 'a' + 10;
            hasDigit = 1;
        } else {
            if (hasDigit && (lowerCaseCharacter == ' ' || lowerCaseCharacter == 0)) break;
            if (hasDigit || lowerCaseCharacter != ' ') return -1;
        }
        ++position;
    } while (position < length);
    return value;
}
