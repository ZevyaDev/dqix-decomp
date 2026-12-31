#include <globaldefs.h>

// USA: FormatHexByte_ov031_022228c0
extern "C" THUMB int FormatHexByte_ov031_022228c0(char* text, int value) {
    char* writePosition;
    unsigned char byteValue;
    int writtenDigitCount;
    int digit;
    int lowDigit;
    writePosition = text;
    byteValue = value;
    digit = (byteValue & 0xf0) >> 4;
    writtenDigitCount = 0;
    lowDigit = byteValue & 0xf;
    do {
        if (digit <= 9) {
            digit += '0';
        } else {
            digit += 'A' - 10;
        }
        writtenDigitCount++;
        *writePosition++ = digit;
        digit = lowDigit;
    } while (writtenDigitCount < 2);
    *writePosition = 0;
    return writePosition - text;
}
