#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

struct ValueQueue_ov031_0224e204 {
    char unknown_0_[0x20];
};
struct Struct_ov031_0224f4c0 {
    void* (*pAllocate_0_)(void*);
    char unknown_4_[4];
    void* pWork_8_;
    void (*pFree_c_)(void*);
};
extern "C" void InitValueQueue_020c7de4(ValueQueue_ov031_0224e204* queue, int entries, int capacity);
extern "C" int func_ov031_0221f26c(int (*arg0)(int), void* arg1, int arg2);
extern "C" int func_ov031_0221e7a8(int arg0);
extern "C" int DequeueValue_020c7ea0(ValueQueue_ov031_0224e204* queue, int* value, int flags);
extern ValueQueue_ov031_0224e204 gAOSSWirelessEvents_ov031_0224f4e0;
extern int gAOSSWirelessEventBuffer_ov031_0224f4d0[4];
extern Struct_ov031_0224f4c0 gAOSSAllocatorProcs_ov031_0224f4c0;

// USA: StartAOSSWireless_ov031_0221e7d0
extern "C" THUMB int StartAOSSWireless_ov031_0221e7d0(void* (*allocate)(void*), void (*release)(void*)) {
    int isWaiting = 1;
    InitValueQueue_020c7de4(&gAOSSWirelessEvents_ov031_0224f4e0, (int)gAOSSWirelessEventBuffer_ov031_0224f4d0, 4);
    if (allocate == NULL || release == NULL) return -1;
    int priorState = DisableIRQInterrupts();
    gAOSSAllocatorProcs_ov031_0224f4c0.pAllocate_0_ = allocate;
    gAOSSAllocatorProcs_ov031_0224f4c0.pFree_c_ = release;
    SetIRQInterruptState(priorState);
    void* work = gAOSSAllocatorProcs_ov031_0224f4c0.pAllocate_0_((void*)0x5890);
    gAOSSAllocatorProcs_ov031_0224f4c0.pWork_8_ = work;
    if (work == NULL) return -1;
    if (func_ov031_0221f26c(func_ov031_0221e7a8, work, 0x5890) == 0) isWaiting = 0;
    if (isWaiting != 0) {
        do {
            int event;
            DequeueValue_020c7ea0(&gAOSSWirelessEvents_ov031_0224f4e0, &event, 1);
            switch (event) {
            case 4: case 5: break;
            case 6: return 0;
            case 0: case 1: case 2: case 3:
            case 7: case 8: case 9: case 10: case 11:
            case 12: case 13: case 14: case 15:
            default: isWaiting = 0; break;
            }
        } while (isWaiting != 0);
    }
    gAOSSAllocatorProcs_ov031_0224f4c0.pFree_c_(gAOSSAllocatorProcs_ov031_0224f4c0.pWork_8_);
    return -1;
}
