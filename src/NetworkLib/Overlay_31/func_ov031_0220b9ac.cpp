#include <globaldefs.h>

extern "C" void WriteWordsHighestByteFirst_ov031_0220b18c(void*, void*, int);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void*, void*, int);
extern int gSHA1Padding_ov031_022498e4;

// USA: FinishSHA1Hash_ov031_0220b9ac
extern "C" ARM void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput) {
	WriteWordsHighestByteFirst_ov031_0220b18c(hashOutput, (char*)state + 0x14, 8);
	unsigned int bitCountLow = *(unsigned int*)((char*)state + 0x18);
	int bufferedLength = (bitCountLow >> 3) & 0x3f;
	int paddingLength = (bufferedLength < 0x38) ? (0x38 - bufferedLength) : (0x78 - bufferedLength);
	UpdateSHA1Hash_ov031_0220b8f4(state, &gSHA1Padding_ov031_022498e4, paddingLength);
	UpdateSHA1Hash_ov031_0220b8f4(state, hashOutput, 8);
	WriteWordsHighestByteFirst_ov031_0220b18c(hashOutput, state, 0x14);
}
