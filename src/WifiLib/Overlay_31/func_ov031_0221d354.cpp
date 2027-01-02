#include <globaldefs.h>

struct Struct_ov031_0221d354 {
    unsigned char macAddress_0_[6];
    unsigned short randomNumber_6_;
};

extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" unsigned short GenerateAOSSRandomNumber_ov031_0221e664();
extern "C" unsigned short SwapBytes16_ov031_0221e5f8(unsigned short);

// USA: func_ov031_0221d354
extern "C" THUMB void func_ov031_0221d354(int arg0, Struct_ov031_0221d354* arg1, const void* arg2)
{
    int var0;
    Struct_ov031_0221d354* var1 = arg1;
    var0 = 0;
    if (arg0 > 0) do {
        Memcpy_ov031_0221e51c(var1->macAddress_0_, arg2, 6);
        var1->randomNumber_6_ = GenerateAOSSRandomNumber_ov031_0221e664();
        var1->randomNumber_6_ = SwapBytes16_ov031_0221e5f8(var1->randomNumber_6_);
        ++var0;
        ++var1;
    } while (var0 < arg0);
}
