#include <globaldefs.h>

extern unsigned char* gAddressEntryPage_ov031_02290c98;
extern "C" void* VectorizedInvertedMemcpy(void* dst, void* src, int n);
extern "C" int ParseDecimal_02005a94(signed char* string);

// USA: IsAddressOctetComplete_ov031_0222dd70
extern "C" ARM int IsAddressOctetComplete_ov031_0222dd70(int lowestCompleteValue) {
    unsigned char octetIndex = gAddressEntryPage_ov031_02290c98[0x14];
    unsigned char* octetDigits = gAddressEntryPage_ov031_02290c98 + 8 + octetIndex * 3;
    unsigned char firstDigit = *octetDigits;
    if (firstDigit != 0 && firstDigit != 0x20) return 1;

    char octetText[4];
    VectorizedInvertedMemcpy(octetDigits, octetText, 3);
    octetText[3] = 0;
    int leadingBlankCount = 0;
    unsigned char* nextCharacter = (unsigned char*)octetText;
    do {
        if (*nextCharacter != 0) break;
        leadingBlankCount++;
        *nextCharacter++ = 0x20;
    } while (leadingBlankCount < 3);

    int octetValue = ParseDecimal_02005a94((signed char*)octetText);
    return octetValue >= lowestCompleteValue ? 1 : 0;
}
