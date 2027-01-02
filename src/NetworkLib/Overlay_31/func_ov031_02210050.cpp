#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/Mutex.h"

struct Struct_ov031_02210050_2 { int firstContext_0_; int lastContext_4_; };
struct Struct_ov031_02210050 {
    int state_0_;
    int request_4_;
    Mutex mutex_8_;
    char unknown_20_[8];
    int unknown_28_;
    int accountId_2c_;
    int unknown_30_;
    int accountRequestState_34_;
    char serviceCode_38_[8];
    int serviceHostRequestState_40_;
    char unknown_44_[0x174];
    int pSocket_1b8_;
    Mutex socketMutex_1bc_;
    char unknown_1d4_[0x800];
    int pHostName_9d4_;
    char unknown_9d8_[0xc];
    void (*pFilterCertificateErrors_9e4_)(unsigned int);
    int* pCertificates_9e8_;
    int certificateCount_9ec_;
    char unknown_9f0_[0x14];
    Struct_ov031_02210050_2 waitingContexts_a04_;
    int unknown_a0c_;
    ProcessorContext context_a10_;
    char contextStack_ad8_[0x800];
};
extern Struct_ov031_02210050* gDataTransferConnection_ov031_0224e588;
extern char gEmptyString_ov031_022499f4[];
extern int gSSLExpectedServerName_ov031_02249928;
extern int gSQEXCertificateAuthorities_ov031_0224992c;
extern "C" void func_020d2f28(char*, const char*, int);
extern "C" void func_ov031_02211018(unsigned int);
extern "C" void func_ov031_02210674();

static inline Struct_ov031_02210050_2* inline_ov031_02210050(Struct_ov031_02210050* arg0) {
    return &arg0->waitingContexts_a04_;
}

// USA: InitDataTransferConnection_ov031_02210050
extern "C" ARM void InitDataTransferConnection_ov031_02210050(Struct_ov031_02210050* connection, int arg1, int accountId) {
    gDataTransferConnection_ov031_0224e588 = connection;
    VectorizedMemset(connection, 0, 0x12d0);
    gDataTransferConnection_ov031_0224e588->state_0_ = 0;
    gDataTransferConnection_ov031_0224e588->request_4_ = 0;
    ZeroInitializeMutex(&gDataTransferConnection_ov031_0224e588->mutex_8_);
    gDataTransferConnection_ov031_0224e588->unknown_28_ = arg1;
    gDataTransferConnection_ov031_0224e588->accountId_2c_ = accountId;
    func_020d2f28(gDataTransferConnection_ov031_0224e588->serviceCode_38_, gEmptyString_ov031_022499f4, 5);
    Struct_ov031_02210050* requestlessConnection = gDataTransferConnection_ov031_0224e588;
    requestlessConnection->accountRequestState_34_ = 0;
    gDataTransferConnection_ov031_0224e588->serviceHostRequestState_40_ = 0;
    gDataTransferConnection_ov031_0224e588->pSocket_1b8_ = -59;
    gDataTransferConnection_ov031_0224e588->pHostName_9d4_ = gSSLExpectedServerName_ov031_02249928;
    gDataTransferConnection_ov031_0224e588->pCertificates_9e8_ = &gSQEXCertificateAuthorities_ov031_0224992c;
    gDataTransferConnection_ov031_0224e588->certificateCount_9ec_ = 1;
    gDataTransferConnection_ov031_0224e588->pFilterCertificateErrors_9e4_ = func_ov031_02211018;
    ZeroInitializeMutex(&gDataTransferConnection_ov031_0224e588->socketMutex_1bc_);
    Struct_ov031_02210050* listOwner = gDataTransferConnection_ov031_0224e588;
    Struct_ov031_02210050_2* waitingContexts = inline_ov031_02210050(listOwner);
    listOwner->waitingContexts_a04_.firstContext_0_ = waitingContexts->lastContext_4_ = 0;
    Struct_ov031_02210050* contextOwner = gDataTransferConnection_ov031_0224e588;
    unsigned int contextPriority = GetContextPriority(gContextScheduler_02111304.activeContext);
    PopulateContext(&contextOwner->context_a10_, (unsigned int)func_ov031_02210674, 0, (unsigned int)(contextOwner->contextStack_ad8_ + sizeof(contextOwner->contextStack_ad8_)), 0x800, contextPriority);
    MarkContextStackTopUnknownSubspace(&gDataTransferConnection_ov031_0224e588->context_a10_, 0x80);
}
