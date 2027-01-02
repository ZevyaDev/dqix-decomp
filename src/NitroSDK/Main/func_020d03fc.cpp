#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Cache.h"
#include "NitroSDK/Interrupts.h"

struct Struct_020d03fc {
    int result_0_;
    unsigned int unknown_4_;
    unsigned int unknown_8_;
    unsigned int source_c_;
    unsigned int destination_10_;
    unsigned int length_14_;
    unsigned char unknown_18_[8];
    unsigned int unknown_20_;
};

struct Struct_020d03fc_2 {
    Struct_020d03fc* pSharedData_0_;
    unsigned char unknown_4_[0x18];
    unsigned int cartridgeReadOffset_1c_;
    unsigned int writeDst_20_;
    unsigned int writeLength_24_;
    unsigned int unknown_28_;
    int request_2c_;
    int maxAttemptCount_30_;
    int unknown_34_;
    void (*onComplete_38_)(void*);
    void* pHandle_3c_;
    unsigned int unknown_40_;
    ProcessorContext cartridgeReadContext_48_;
    unsigned char unknown_110_[8];
    BlockedContextList ongoingReadBlock_118_;
    unsigned int flags_120_;
    unsigned int unknown_124_;
    unsigned int unknown_128_;
    unsigned char transferBuffer_12c_[0x100];
};

struct Struct_021118e0 {
    Struct_020d03fc* pSharedData_0_;
};

extern Struct_021118e0 data_021118e0;
#define BACKUP_MIDDLEWARE ((const void*)0x02000bc4)
extern "C" void ReferenceLibraryTag_02000b9c(const void*);
extern "C" int func_020d06e8();
extern "C" int SendCardRequest_020d0fc4(Struct_020d03fc_2*, int, int);
extern "C" void VectorizedInvertedMemcpy(const void*, void*, unsigned int);

static inline bool inline_020d03fc(const Struct_020d03fc_2* arg0) {
    return (arg0->flags_120_ & 0x40) != 0;
}

static inline void inline_020d03fc_2(Struct_020d03fc_2* arg0, int arg1) {
    void (*const var0)(void*) = arg0->onComplete_38_;
    void* const var1 = arg0->pHandle_3c_;
    {
        const int var2 = DisableIRQInterrupts();
        arg0->flags_120_ &= ~0x4c;
        UnblockContexts(&arg0->ongoingReadBlock_118_);
        if (arg0->flags_120_ & 0x10) MarkContextReadyAndSwitch(&arg0->cartridgeReadContext_48_);
        SetIRQInterruptState(var2);
    }
    if (arg1 && var0) var0(var1);
}

// USA: func_020d03fc
extern "C" ARM void func_020d03fc(Struct_020d03fc_2* arg0) {
    const int var0 = arg0->request_2c_;
    const int var1 = arg0->unknown_34_;
    const int var2 = arg0->maxAttemptCount_30_;
    unsigned int var3 = sizeof(arg0->transferBuffer_12c_);
    ReferenceLibraryTag_02000b9c(BACKUP_MIDDLEWARE);
    if (var0 == 11) {
        var3 = func_020d06e8();
    } else if (var0 == 15) {
        var3 = data_021118e0.pSharedData_0_->unknown_20_;
    }
    do {
        const unsigned int var4 = var3 < arg0->writeLength_24_ ? var3 : arg0->writeLength_24_;
        arg0->pSharedData_0_->length_14_ = var4;
        if (inline_020d03fc(arg0)) {
            arg0->flags_120_ &= ~0x40;
            arg0->pSharedData_0_->result_0_ = 7;
            break;
        }
        switch (var1) {
        case 0:
            InvalidateDataCacheRange(arg0->transferBuffer_12c_, var4);
            arg0->pSharedData_0_->source_c_ = arg0->cartridgeReadOffset_1c_;
            arg0->pSharedData_0_->destination_10_ = (unsigned int)arg0->transferBuffer_12c_;
            break;
        case 1:
        case 2:
            VectorizedInvertedMemcpy((const void*)arg0->cartridgeReadOffset_1c_, arg0->transferBuffer_12c_, var4);
            CleanInvalidateCacheRange((const void*)(arg0->transferBuffer_12c_), var4);
            DrainWriteBuffer();
            arg0->pSharedData_0_->source_c_ = (unsigned int)arg0->transferBuffer_12c_;
            arg0->pSharedData_0_->destination_10_ = arg0->writeDst_20_;
            break;
        case 3:
            arg0->pSharedData_0_->source_c_ = arg0->cartridgeReadOffset_1c_;
            arg0->pSharedData_0_->destination_10_ = arg0->writeDst_20_;
            break;
        }
        if (!SendCardRequest_020d0fc4(arg0, var0, var2)) break;
        if (var1 == 2) {
            if (SendCardRequest_020d0fc4(arg0, 9, 1)) goto advanceChunk;
            break;
        } else if (var1 == 0) {
            VectorizedInvertedMemcpy(arg0->transferBuffer_12c_, (void*)arg0->writeDst_20_, var4);
        }
advanceChunk:
        arg0->cartridgeReadOffset_1c_ += var4;
        arg0->writeDst_20_ += var4;
        arg0->writeLength_24_ -= var4;
    } while (arg0->writeLength_24_ > 0);
    inline_020d03fc_2(arg0, 1);
}
