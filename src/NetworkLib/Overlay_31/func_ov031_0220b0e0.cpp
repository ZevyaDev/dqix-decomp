#include <globaldefs.h>

extern "C" void WriteWordsLowestByteFirst_ov031_0220ab94(void* bytes, const void* words, unsigned int length);
extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, const void* hashInput, unsigned int length);
extern unsigned char gMD5Padding_ov031_022497a4[];

// USA: FinishMD5Hash_ov031_0220b0e0
extern "C" ARM void FinishMD5Hash_ov031_0220b0e0(void* state, void* hashOutput) {
	WriteWordsLowestByteFirst_ov031_0220ab94(hashOutput, (char*)state + 0x10, 8);
	int bufferedLength = (*(unsigned int*)((char*)state + 0x10) >> 3) & 0x3f;
	int paddingLength = (bufferedLength < 0x38) ? (0x38 - bufferedLength) : (0x78 - bufferedLength);
	UpdateMD5Hash_ov031_0220b028(state, gMD5Padding_ov031_022497a4, paddingLength);
	UpdateMD5Hash_ov031_0220b028(state, hashOutput, 8);
	WriteWordsLowestByteFirst_ov031_0220ab94(hashOutput, state, 0x10);
}
