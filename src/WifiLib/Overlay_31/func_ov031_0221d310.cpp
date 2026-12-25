#include <globaldefs.h>


extern "C" int GetStringLength_ov031_0221e650(const char* string);
extern "C" void Memcpy_ov031_0221e51c(void* destination, const void* source, unsigned int length);
extern char gAOSSAccessPointSSID_ov031_0224b0d0;
extern char gAOSSCipherKey_ov031_0224b0dc;

// USA: func_ov031_0221d310
extern "C" THUMB int func_ov031_0221d310(void* arg0) {
    *(int*)arg0 = GetStringLength_ov031_0221e650(&gAOSSAccessPointSSID_ov031_0224b0d0);
    Memcpy_ov031_0221e51c((char*)arg0 + 0x4, &gAOSSAccessPointSSID_ov031_0224b0d0, *(int*)arg0);
    *(int*)((char*)arg0 + 0x24) = 1;
    *(unsigned int*)((char*)arg0 + 0x28) = GetStringLength_ov031_0221e650(&gAOSSCipherKey_ov031_0224b0dc);
    unsigned int var0 = *(unsigned int*)((char*)arg0 + 0x28);
    if (var0 > 0xd) {
        return -1;
    }
    Memcpy_ov031_0221e51c((char*)arg0 + 0x2c, &gAOSSCipherKey_ov031_0224b0dc, var0);
    return 0;
}
