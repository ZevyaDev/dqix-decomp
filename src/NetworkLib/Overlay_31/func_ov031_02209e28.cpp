#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" ARM void InitSHA1Hash_ov031_0220b8a0(unsigned int* state);
extern "C" ARM void FinishSHA1Hash_ov031_0220b9ac(void* state, void* hashOutput);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void* state, void* hashInput, int length);
extern unsigned char gRandomPool_ov031_0224e528[0x14];
extern unsigned char gIsRandomPoolSeeded_ov031_0224e3b0;

// USA: MixSeedIntoRandomPool_ov031_02209e28
extern "C" ARM void MixSeedIntoRandomPool_ov031_02209e28(void* seed, int length) {
    unsigned int state[0x5c / 4];
    InitSHA1Hash_ov031_0220b8a0(state);
    int priorState = DisableIRQInterrupts();
    UpdateSHA1Hash_ov031_0220b8f4(state, gRandomPool_ov031_0224e528, 0x14);
    UpdateSHA1Hash_ov031_0220b8f4(state, seed, length);
    FinishSHA1Hash_ov031_0220b9ac(state, gRandomPool_ov031_0224e528);
    SetIRQInterruptState(priorState);
    gIsRandomPoolSeeded_ov031_0224e3b0 = 1;
}
