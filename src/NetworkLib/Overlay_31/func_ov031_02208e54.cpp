#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, const void* hashInput, unsigned int length);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput);
extern "C" void InitMD5Hash_ov031_0220afe0(void* state);
extern "C" void UpdateMD5Hash_ov031_0220b028(void* state, const void* hashInput, unsigned int length);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void* state, void* hashOutput);

// USA: func_ov031_02208e54
extern "C" ARM void func_ov031_02208e54(void* arg0, const char* arg1, void* arg2) {
    char* var0 = (char*)arg2;
    InitSHA1Hash_ov031_0220b8a0((unsigned int*)(var0 + 0x348));
    unsigned int var1 = strlen(arg1);
    UpdateSHA1Hash_ov031_0220b8f4(var0 + 0x348, arg1, var1);
    UpdateSHA1Hash_ov031_0220b8f4(var0 + 0x348, arg2, 0x30);
    UpdateSHA1Hash_ov031_0220b8f4(var0 + 0x348, var0 + 0x34, 0x40);
    unsigned char var2[0x14];
    FinishSHA1Hash_ov031_0220b9ac(var0 + 0x348, var2);

    InitMD5Hash_ov031_0220afe0(var0 + 0x3fc);
    UpdateMD5Hash_ov031_0220b028(var0 + 0x3fc, arg2, 0x30);
    UpdateMD5Hash_ov031_0220b028(var0 + 0x3fc, var2, 0x14);
    FinishMD5Hash_ov031_0220b0e0(var0 + 0x3fc, arg0);
}
