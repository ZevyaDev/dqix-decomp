#include <globaldefs.h>

// USA: GetDecimalRoundingDirection_020095b0
extern "C" ARM int GetDecimalRoundingDirection_020095b0(unsigned char *decimal, int digitCount) {
    unsigned char *droppedDigit = decimal + 5 + digitCount;
    unsigned char droppedDigitValue = *droppedDigit;
    if (droppedDigitValue > 5) return 1;
    if (droppedDigitValue < 5) return -1;
    unsigned char totalDigitCount = decimal[4];
    unsigned char *laterDigit = droppedDigit + 1;
    unsigned char *digitsEnd = decimal + 5 + totalDigitCount;
    if (laterDigit < digitsEnd) {
        do {
            if (*laterDigit != 0) return 1;
            laterDigit++;
        } while (laterDigit < digitsEnd);
    }
    digitCount -= 1;
    decimal += digitCount;
    return (decimal[5] & 1) ? 1 : -1;
}
