#include <globaldefs.h>

extern "C" int func_ov031_0221e2e4(int, void*, void*, int, void*);
extern int gCRC32Table_ov031_0224e9a0;

// USA: ComputeAOSSChecksum_ov031_0221e2bc
extern "C" THUMB unsigned char ComputeAOSSChecksum_ov031_0221e2bc(void* message, void* length) {
    int crc = func_ov031_0221e2e4(-1, message, length, 0, &gCRC32Table_ov031_0224e9a0);
    return (unsigned char)(crc ^ 0xffffffffu);
}
