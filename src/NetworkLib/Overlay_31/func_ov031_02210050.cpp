#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/Mutex.h"

struct Struct_ov031_02210050_2 { int unknown_0_; int unknown_4_; };
struct Struct_ov031_02210050 {
    int unknown_0_;
    int unknown_4_;
    Mutex mutex_8_;
    char unknown_20_[8];
    int unknown_28_;
    int unknown_2c_;
    int unknown_30_;
    int unknown_34_;
    char unknown_38_[8];
    int unknown_40_;
    char unknown_44_[0x174];
    int pSocket_1b8_;
    Mutex unknown_1bc_;
    char unknown_1d4_[0x800];
    int unknown_9d4_;
    char unknown_9d8_[0xc];
    void (*unknown_9e4_)(unsigned int);
    int* unknown_9e8_;
    int unknown_9ec_;
    char unknown_9f0_[0x14];
    Struct_ov031_02210050_2 unknown_a04_;
    int unknown_a0c_;
    ProcessorContext unknown_a10_;
    char unknown_ad8_[0x800];
};
extern Struct_ov031_02210050* gDataTransferConnection_ov031_0224e588;
extern char data_ov031_022499f4[];
extern int gSSLExpectedServerName_ov031_02249928;
extern int gSQEXCertificateAuthorities_ov031_0224992c;
extern "C" void func_020d2f28(char*, const char*, int);
extern "C" void func_ov031_02211018(unsigned int);
extern "C" void func_ov031_02210674();

static inline Struct_ov031_02210050_2* inline_ov031_02210050(Struct_ov031_02210050* arg0) {
    return &arg0->unknown_a04_;
}

// USA: func_ov031_02210050
extern "C" ARM void func_ov031_02210050(Struct_ov031_02210050* arg0, int arg1, int arg2) {
    gDataTransferConnection_ov031_0224e588 = arg0;
    VectorizedMemset(arg0, 0, 0x12d0);
    gDataTransferConnection_ov031_0224e588->unknown_0_ = 0;
    gDataTransferConnection_ov031_0224e588->unknown_4_ = 0;
    ZeroInitializeMutex(&gDataTransferConnection_ov031_0224e588->mutex_8_);
    gDataTransferConnection_ov031_0224e588->unknown_28_ = arg1;
    gDataTransferConnection_ov031_0224e588->unknown_2c_ = arg2;
    func_020d2f28(gDataTransferConnection_ov031_0224e588->unknown_38_, data_ov031_022499f4, 5);
    Struct_ov031_02210050* var0 = gDataTransferConnection_ov031_0224e588;
    var0->unknown_34_ = 0;
    gDataTransferConnection_ov031_0224e588->unknown_40_ = 0;
    gDataTransferConnection_ov031_0224e588->pSocket_1b8_ = -59;
    gDataTransferConnection_ov031_0224e588->unknown_9d4_ = gSSLExpectedServerName_ov031_02249928;
    gDataTransferConnection_ov031_0224e588->unknown_9e8_ = &gSQEXCertificateAuthorities_ov031_0224992c;
    gDataTransferConnection_ov031_0224e588->unknown_9ec_ = 1;
    gDataTransferConnection_ov031_0224e588->unknown_9e4_ = func_ov031_02211018;
    ZeroInitializeMutex(&gDataTransferConnection_ov031_0224e588->unknown_1bc_);
    Struct_ov031_02210050* var1 = gDataTransferConnection_ov031_0224e588;
    Struct_ov031_02210050_2* var2 = inline_ov031_02210050(var1);
    var1->unknown_a04_.unknown_0_ = var2->unknown_4_ = 0;
    Struct_ov031_02210050* var3 = gDataTransferConnection_ov031_0224e588;
    unsigned int var4 = GetContextPriority(gContextScheduler_02111304.activeContext);
    PopulateContext(&var3->unknown_a10_, (unsigned int)func_ov031_02210674, 0, (unsigned int)(var3->unknown_ad8_ + sizeof(var3->unknown_ad8_)), 0x800, var4);
    MarkContextStackTopUnknownSubspace(&gDataTransferConnection_ov031_0224e588->unknown_a10_, 0x80);
}
