#include <globaldefs.h>

extern "C" THUMB int func_ov031_0221e27c(void* arg0);

// USA: ApplyAOSSKeystream_ov031_0221e250
extern "C" THUMB void ApplyAOSSKeystream_ov031_0221e250(void* cipherState, unsigned char* output, unsigned char* input, unsigned int length) {
    unsigned int byteIndex = 0;
    if (length != 0) {
        do {
            unsigned char keyByte = (unsigned char)func_ov031_0221e27c(cipherState);
            output[byteIndex] = input[byteIndex] ^ keyByte;
            byteIndex++;
        } while (byteIndex < length);
    }
}
