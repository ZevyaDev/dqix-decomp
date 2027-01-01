#include <globaldefs.h>

// USA: ParseDecimalDigits_ov031_02242f14
extern "C" ARM int ParseDecimalDigits_ov031_02242f14(const char* text, int length) {
    int digitCount = 0;
    int value = 0;
    if (length-- != 0) {
        do {
            signed char character = *text;
            if (character != ' ' && character >= '0' && character <= '9') {
                value = value * 10 + character;
                value -= '0';
                digitCount++;
                if (digitCount > 9) return -1;
            }
            text++;
        } while (length-- != 0);
    }
    if (digitCount == 0) value = -1;
    return value;
}
