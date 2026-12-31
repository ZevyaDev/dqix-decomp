#include <globaldefs.h>

// USA: ParseLeadingDecimal_ov031_02204b50
extern "C" ARM int ParseLeadingDecimal_ov031_02204b50(char* text, char** outDigitsEnd) {
    *outDigitsEnd = text;
    unsigned int value = 0;
    unsigned int digit;
    do {
        digit = ((unsigned char)*text - 0x30) & 0xff;
        if (digit > 9) break;
        value = value * 10 + digit;
        text++;
        *outDigitsEnd = text;
    } while (1);
    return value;
}
