#include <globaldefs.h>

// USA: ParseDecimal_ov031_02242d3c
extern "C" ARM int ParseDecimal_ov031_02242d3c(char* text, int length) {
    if (length > 10) {
        return -1;
    }
    int position = 0;
    int value = 0;
    int hasDigit = 0;
    if (length > 0) {
        do {
            char character = text[position];
            if (hasDigit != 0 && (character == ' ' || character == 0)) {
                break;
            }
            if (hasDigit == 0 && character == ' ') {
                goto advance;
            }
            if (character < '0' || character > '9') {
                return -1;
            }
            hasDigit = 1;
            int previousValue = value;
            value = value * 10 + character - '0';
            if (previousValue > value) {
                return -1;
            }
advance:
            position++;
        } while (position < length);
    }
    return value;
}
