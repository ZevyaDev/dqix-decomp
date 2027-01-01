// USA: WriteHexadecimalDigits_ov031_0223fc7c
#include <globaldefs.h>
extern "C" ARM int WriteHexadecimalDigits_ov031_0223fc7c(unsigned char* outText, unsigned int value, int digitCount) {
    int writtenCount = 0;
    if (digitCount > 8) return -1;
    int digitPosition = 1;
    if (digitCount >= 1) {
        do {
            unsigned int digit = (value >> ((digitCount - digitPosition) * 4)) & 0xf;
            if (digit < 10)
                outText[writtenCount++] = digit + 0x30;
            else
                outText[writtenCount++] = digit + 0x57;
            digitPosition++;
        } while (digitPosition <= digitCount);
    }
    return writtenCount;
}
