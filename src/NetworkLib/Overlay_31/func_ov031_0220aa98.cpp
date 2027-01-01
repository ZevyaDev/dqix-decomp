#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/ProcessorContext.h"

struct Struct_ov031_0224e3b8_5 {
    char unknown_0_[0x50];
    unsigned int lastUsedTime_50_;
    char unknown_54_[0x5a - 0x54];
    unsigned char isInUse_5a_;
    char unknown_5b_[0x5c - 0x5b];
};

extern Struct_ov031_0224e3b8_5 gSSLSessionCache_ov031_0224e3b8[4];

struct Struct_ov031_0220aa98 {
    void* pContext_0_;
    int waitKind_4_;
    unsigned char state_8_;
    unsigned char isSecure_9_;
    char* pSSLConnection_c_;
    unsigned int waitStartTime_10_;
};

void MarkContextReadyAndSwitch(struct ProcessorContext*);

// USA: ExpireSSLSessionsAndStalledHandshakes_ov031_0220aa98
extern "C" ARM void ExpireSSLSessionsAndStalledHandshakes_ov031_0220aa98(unsigned int currentTime) {
    int priorState = DisableIRQInterrupts();
    int i = 0;
    Struct_ov031_0224e3b8_5* candidateEntry = gSSLSessionCache_ov031_0224e3b8;
    do {
        if (candidateEntry->isInUse_5a_ != 0 && (int)(currentTime - candidateEntry->lastUsedTime_50_) > 0x3bd) {
            candidateEntry->isInUse_5a_ = 0;
        }
        i++;
        candidateEntry++;
    } while (i < 4);
    SetIRQInterruptState(priorState);

    ProcessorContext* context = gContextScheduler_02111304.firstContext;
    if (context == 0) {
        return;
    }
    do {
        Struct_ov031_0220aa98* connection = (Struct_ov031_0220aa98*)context->unknown_A4;
        if (connection != 0 && connection->pContext_0_ != 0 && connection->isSecure_9_ != 0 && connection->state_8_ == 4 &&
            (unsigned char)connection->pSSLConnection_c_[0x455] < 8 && (int)(currentTime - connection->waitStartTime_10_) > 0xef && connection->waitKind_4_ == 2) {
            connection->state_8_ = 0;
            connection->waitKind_4_ = 0;
            MarkContextReadyAndSwitch((ProcessorContext*)connection->pContext_0_);
        }
        context = context->pNext;
    } while (context != 0);
}
