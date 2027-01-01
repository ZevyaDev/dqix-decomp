#include <globaldefs.h>

extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void*, void*, int);
extern "C" void WriteWordsHighestByteFirst_ov031_0220b18c(void*, void*, int);
extern char data_ov031_022498e5;

// USA: FinishSHA1HashWithZeroPadding_ov031_0220ba14
extern "C" ARM void FinishSHA1HashWithZeroPadding_ov031_0220ba14(void* state, void* hashOutput) {
    UpdateSHA1Hash_ov031_0220b8f4(state, &data_ov031_022498e5, 0x2c);
    WriteWordsHighestByteFirst_ov031_0220b18c(hashOutput, state, 0x14);
}
