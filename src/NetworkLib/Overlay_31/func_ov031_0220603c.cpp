#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Memory.h"

struct Struct_ov031_0220603c {
    Struct_ov031_0220603c* pNext_0_;
    unsigned short dataSize_4_, remotePort_6_;
    unsigned int remoteIPAddress_8_;
    unsigned char payload_c_[1];
};
struct Struct_ov031_0220603c_2 {
    char unknown_0_[0x100];
    union { Struct_ov031_0220603c* pLastPacket_100_; signed int lastPacketBits_100_; };
    Struct_ov031_0220603c* pFirstPacket_104_;
    unsigned short queuedByteCount_108_, queuedByteLimit_10a_;
    BlockedContextList waitingContexts_10c_;
};
struct Struct_ov031_0220603c_3 {
    char unknown_0_[0xa]; unsigned short localPort_a_;
    char unknown_c_[0xc]; unsigned short remotePort_18_, configuredRemotePort_1a_;
    unsigned int remoteIPAddress_1c_, configuredRemoteIPAddress_20_;
    char unknown_24_[0x40]; Struct_ov031_0220603c_2* pReceiveWorker_64_;
    char unknown_68_[0xc]; unsigned short localPort_74_;
};
struct Struct_ov031_0220603c_4 {
    char unknown_0_[0x18]; void* (*pIPStackAllocateFunction_18_)(int);
};
struct Struct_ov031_0224e224 { unsigned int unknown_0_, unknown_4_; };
extern Struct_ov031_0220603c_4* gIPStackConfig_ov031_022496a4;
extern Struct_ov031_0224e224 data_ov031_0224e224;

// USA: func_ov031_0220603c
extern "C" ARM int func_ov031_0220603c(const void* arg0, unsigned int arg1, Struct_ov031_0220603c_3* arg2) {
    Struct_ov031_0220603c_2* var0 = arg2->pReceiveWorker_64_;
    Struct_ov031_0220603c* var1;
    int var2 = DisableIRQInterrupts();
    if (var0->queuedByteLimit_10a_ >= var0->queuedByteCount_108_ + arg1) {
        var1 = (Struct_ov031_0220603c*)gIPStackConfig_ov031_022496a4->pIPStackAllocateFunction_18_(arg1 + 0xc);
        if (var1) {
            var0->queuedByteCount_108_ += arg1;
            var1->pNext_0_ = 0;
            var1->dataSize_4_ = arg1;
            var1->remotePort_6_ = arg2->remotePort_18_;
            var1->remoteIPAddress_8_ = arg2->remoteIPAddress_1c_;
            VectorizedInvertedMemcpy(arg0, var1->payload_c_, arg1);
            if (var0->lastPacketBits_100_) var0->pLastPacket_100_->pNext_0_ = var1;
            var0->pLastPacket_100_ = var1;
            if (!var0->pFirstPacket_104_) var0->pFirstPacket_104_ = var1;
        } else data_ov031_0224e224.unknown_0_++;
    } else {
        data_ov031_0224e224.unknown_4_++;
    }
    if (!arg2->localPort_74_) arg2->localPort_74_ = arg2->localPort_a_;
    arg2->remotePort_18_ = arg2->configuredRemotePort_1a_;
    arg2->remoteIPAddress_1c_ = arg2->configuredRemoteIPAddress_20_;
    UnblockContexts(&var0->waitingContexts_10c_);
    SetIRQInterruptState(var2);
    return 1;
}
