#include <globaldefs.h>
#include "NitroSDK/Cache.h"

struct Struct_020d2a48 {
    unsigned int finishedBatchNumber_0_;
    unsigned int activeSlotMask_4_;
    unsigned short unknown_8_;
    unsigned short unknown_a_;
    unsigned int unknown_c_[5];
    struct {
        short unknown_0_[16];
        unsigned int unknown_20_;
    } unknown_20_[16];
    short unknown_260_[16];
};

// USA: ResetSoundStatusBlock_020d2a48
extern "C" ARM void ResetSoundStatusBlock_020d2a48(void* soundStatus) {
    Struct_020d2a48* status = (Struct_020d2a48*)soundStatus;
    int i, j;

    status->activeSlotMask_4_ = 0;
    status->unknown_8_ = 0;
    status->unknown_a_ = 0;
    status->finishedBatchNumber_0_ = 0;

    for (i = 0; i < 16; i++) {
        status->unknown_20_[i].unknown_20_ = 0;
        for (j = 0; j < 16; j++) {
            status->unknown_20_[i].unknown_0_[j] = -1;
        }
    }

    for (j = 0; j < 16; j++) {
        status->unknown_260_[j] = -1;
    }

    CleanInvalidateCacheRange((const void*)(status), sizeof(Struct_020d2a48));
}
