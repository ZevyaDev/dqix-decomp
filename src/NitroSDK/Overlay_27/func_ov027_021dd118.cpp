#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void func_020c9be0(void);

struct Struct_ov027_021dd118 {
    void* romOffset_0_;
    void* size_4_;
    void* pData_8_;
    unsigned int state_c_;
};

struct Struct_ov027_021dd118_2 {
    unsigned char unknown_0_[0x30];
    Struct_ov027_021dd118 cachedRanges_30_[4];
};

// USA: AddMultibootCachedRange_ov027_021dd118
extern "C" ARM void AddMultibootCachedRange_ov027_021dd118(Struct_ov027_021dd118_2* segmentCache, void* romOffset, void* size, void* rangeData, unsigned int state) {
    Struct_ov027_021dd118* rangesEnd;
    int priorState;
    priorState = DisableIRQInterrupts();
    Struct_ov027_021dd118* range = segmentCache->cachedRanges_30_;
    rangesEnd = segmentCache->cachedRanges_30_ + 4;
    for (;;) {
        if (range >= rangesEnd) {
            func_020c9be0();
        }
        if (range->state_c_ == 0) {
            range->romOffset_0_ = romOffset;
            range->size_4_ = size;
            range->pData_8_ = rangeData;
            range->state_c_ = state;
            break;
        }
        range++;
    }
    SetIRQInterruptState(priorState);
}
