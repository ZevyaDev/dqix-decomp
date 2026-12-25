#include <globaldefs.h>

extern "C" void VectorizedMemset(void* arg0, int arg1, unsigned int arg2);
extern "C" void VectorizedInvertedMemcpy(void* arg0, const void* arg1, unsigned int arg2);
extern "C" int ParseDecimal_02005a94(signed char* string);

// USA: ParseAddressDigits_ov031_022366d8
extern "C" ARM void ParseAddressDigits_ov031_022366d8(unsigned char* addressDigits, unsigned char* outAddress) {
	unsigned char octetText[4];
	VectorizedMemset(octetText, 0, 4);

	int octetIndex = 0;
	int octetOffset = 0;
	do {
		VectorizedInvertedMemcpy(addressDigits + octetOffset, octetText, 3);

		int blankCount = 0;
		unsigned char* octetCharacter = octetText;
		for (;;) {
			if (*octetCharacter != 0) break;
			blankCount++;
			*octetCharacter = ' ';
			octetCharacter++;
			if (blankCount >= 3) break;
		}

		outAddress[octetIndex] = (unsigned char)ParseDecimal_02005a94((signed char*)octetText);
		octetIndex++;
		octetOffset += 3;
	} while (octetIndex < 4);
}
