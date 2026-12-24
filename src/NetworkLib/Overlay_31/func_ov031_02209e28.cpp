#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" ARM void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" ARM void func_ov031_0220b9ac(void* arg0, void* arg1);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, void* hashInput, int length);
extern unsigned char gRandomPool_ov031_0224e528[0x14];
extern unsigned char gIsRandomPoolSeeded_ov031_0224e3b0;

// USA: func_ov031_02209e28
extern "C" ARM void func_ov031_02209e28(void* arg0, int arg1) {
    unsigned int var0[0x5c / 4];
    InitSHA1Hash_ov031_0220b8a0(var0);
    int var1 = DisableIRQInterrupts();
    UpdateSHA1Hash_ov031_0220b8f4(var0, gRandomPool_ov031_0224e528, 0x14);
    UpdateSHA1Hash_ov031_0220b8f4(var0, arg0, arg1);
    func_ov031_0220b9ac(var0, gRandomPool_ov031_0224e528);
    SetIRQInterruptState(var1);
    gIsRandomPoolSeeded_ov031_0224e3b0 = 1;
}
