#include <globaldefs.h>

extern "C" void* AllocateAOSSMemory_ov031_0221c49c(int);
extern "C" void FreeAOSSMemory_ov031_0221c4ac(void*);
extern "C" void func_ov031_0221e3d0(int, signed char*, int, const signed char*, int);
extern "C" void func_ov031_0221e404(signed char*, unsigned char*, int);
extern "C" void func_ov031_0221e428(unsigned char*, int, unsigned char*);

// USA: ApplyAOSSCipher_ov031_0221e354
extern "C" THUMB int ApplyAOSSCipher_ov031_0221e354(unsigned char* buffer, int length, const signed char* key, int keyLength) {
    signed char* roundKey = (signed char*)AllocateAOSSMemory_ov031_0221c49c(length / 2);
    if (roundKey == 0) return -1;
    unsigned char* swapBuffer = (unsigned char*)AllocateAOSSMemory_ov031_0221c49c(length);
    if (swapBuffer == 0) {
        FreeAOSSMemory_ov031_0221c4ac(roundKey);
        return -1;
    }
    int i = 0;
    do {
        func_ov031_0221e3d0(i, roundKey, length, key, keyLength);
        func_ov031_0221e404(roundKey, buffer, length);
        func_ov031_0221e428(buffer, length, swapBuffer);
        i++;
    } while (i < 2);
    FreeAOSSMemory_ov031_0221c4ac(roundKey);
    FreeAOSSMemory_ov031_0221c4ac(swapBuffer);
    return 0;
}
