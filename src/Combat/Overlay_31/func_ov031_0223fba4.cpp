#include <globaldefs.h>

extern unsigned long long gDecimalPlaceValues64_ov031_02249440[16] __attribute__((aligned(4)));

// USA: WriteZeroPaddedDecimalDigits64_ov031_0223fba4
extern "C" ARM int WriteZeroPaddedDecimalDigits64_ov031_0223fba4(char* outText, unsigned long long value, int minDigitCount) {
    int placeIndex;
    int digitCount = 0;
    if (value >= 100000000000000000ULL) return digitCount - 1;
    placeIndex = 0;
    int hasDigit = 0;
    do {
        unsigned long long placeValue = gDecimalPlaceValues64_ov031_02249440[placeIndex];
        if (value >= placeValue) {
            unsigned int digit = value / placeValue;
            unsigned long long digitAmount = digit * placeValue;
            outText[digitCount] = digit + '0';
            value -= digitAmount;
            hasDigit = 1;
            digitCount++;
        } else {
            if (hasDigit || 17 - placeIndex <= minDigitCount) {
                outText[digitCount] = '0';
                digitCount++;
            }
        }
        placeIndex++;
    } while (placeIndex < 16);
    outText[digitCount] = value + '0';
    return digitCount + 1;
}
