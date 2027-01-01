#include <globaldefs.h>
#include <NitroSDK/Interrupts.h>

struct Struct_020d22f4 {
    Struct_020d22f4* pNext_0_;
};

struct Struct_02112780_2 {
    Struct_020d22f4* pFreeHead_0_;
    unsigned long finishedBatchNumber_4_;
    unsigned char unknown_8_[8];
    Struct_020d22f4* pFreeTail_10_;
    int nextFinishedSlot_14_;
    unsigned char unknown_18_[4];
    int outstandingBatchCount_1c_;
};

extern Struct_02112780_2 gSoundCommandQueue_02112780;
extern Struct_020d22f4* const gSentSoundCommandBatches_021127a4[9];

extern "C" unsigned long ReadFinishedSoundCommandBatchNumber_020d2a20();
extern "C" void BusyWait_020c976c(unsigned long cycles);

// USA: ReclaimFinishedSoundCommandBatch_020d22f4
extern "C" ARM void* ReclaimFinishedSoundCommandBatch_020d22f4(unsigned long flags) {
    int var0 = DisableIRQInterrupts();
    Struct_020d22f4* batch;
    Struct_020d22f4* lastCommand;
    if (flags & 1) {
        if (gSoundCommandQueue_02112780.finishedBatchNumber_4_ == ReadFinishedSoundCommandBatchNumber_020d2a20()) {
            do {
                SetIRQInterruptState(var0);
                BusyWait_020c976c(100);
                var0 = DisableIRQInterrupts();
            } while (gSoundCommandQueue_02112780.finishedBatchNumber_4_ == ReadFinishedSoundCommandBatchNumber_020d2a20());
        }
    } else if (gSoundCommandQueue_02112780.finishedBatchNumber_4_ == ReadFinishedSoundCommandBatchNumber_020d2a20()) {
        SetIRQInterruptState(var0);
        return NULL;
    }
    batch = gSentSoundCommandBatches_021127a4[gSoundCommandQueue_02112780.nextFinishedSlot_14_];
    if (++gSoundCommandQueue_02112780.nextFinishedSlot_14_ > 8)
        gSoundCommandQueue_02112780.nextFinishedSlot_14_ = 0;
    lastCommand = batch;
    if (lastCommand->pNext_0_ != NULL) {
        do {
            lastCommand = lastCommand->pNext_0_;
        } while (lastCommand->pNext_0_ != NULL);
    }
    if (gSoundCommandQueue_02112780.pFreeTail_10_ != NULL)
        gSoundCommandQueue_02112780.pFreeTail_10_->pNext_0_ = batch;
    else
        gSoundCommandQueue_02112780.pFreeHead_0_ = batch;
    gSoundCommandQueue_02112780.pFreeTail_10_ = lastCommand;
    gSoundCommandQueue_02112780.outstandingBatchCount_1c_--;
    gSoundCommandQueue_02112780.finishedBatchNumber_4_++;
    SetIRQInterruptState(var0);
    return batch;
}
