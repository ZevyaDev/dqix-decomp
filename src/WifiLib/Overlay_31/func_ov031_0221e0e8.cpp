#include <globaldefs.h>

extern unsigned short gAOSSMessageKey_ov031_0224f448;
extern unsigned char data_ov031_0224f44a[];
extern "C" THUMB unsigned char ComputeAOSSChecksum_ov031_0221e2bc(void*, int);
extern "C" THUMB void* AllocateAOSSMemory_ov031_0221c49c(int);
extern "C" THUMB unsigned short GenerateAOSSRandomNumber_ov031_0221e664();
extern "C" THUMB void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" THUMB void InitializeAOSSKeystream_ov031_0221e1ec(void*, void*, int, int);
extern "C" THUMB void ApplyAOSSKeystream_ov031_0221e250(void*, unsigned char*, unsigned char*, unsigned int);
extern "C" THUMB void FreeAOSSMemory_ov031_0221c4ac(int);
struct Struct_ov031_0221e0e8 {
    unsigned int unknown_0_;
    unsigned int unknown_4_;
    void* pPermutation_8_;
    unsigned int unknown_c_;
};

// USA: func_ov031_0221e0e8
extern "C" THUMB int func_ov031_0221e0e8(void* arg0, void* arg1, int arg2, unsigned char* arg3, unsigned short* arg4, void* arg5, int arg6) {
    unsigned short var0;
    Struct_ov031_0221e0e8 var1;
    *arg3 = ComputeAOSSChecksum_ov031_0221e2bc(arg0, arg2);
    var1.pPermutation_8_ = AllocateAOSSMemory_ov031_0221c49c(arg2);
    if (!var1.pPermutation_8_) return -1;
    var0 = GenerateAOSSRandomNumber_ov031_0221e664();
    Memcpy_ov031_0221e51c(arg4, &var0, 2);
    Memcpy_ov031_0221e51c(&gAOSSMessageKey_ov031_0224f448, arg4, 2);
    Memcpy_ov031_0221e51c(data_ov031_0224f44a, arg5, arg6);
    InitializeAOSSKeystream_ov031_0221e1ec(&var1, &gAOSSMessageKey_ov031_0224f448, arg6 + 2, arg2);
    ApplyAOSSKeystream_ov031_0221e250(&var1, static_cast<unsigned char*>(arg1), static_cast<unsigned char*>(arg0), arg2);
    FreeAOSSMemory_ov031_0221c4ac((int)var1.pPermutation_8_);
    return 0;
}
