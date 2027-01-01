#include <globaldefs.h>

struct Struct_ov031_0220fbd4_3
{
    int messageSize_0_;
    unsigned int signature_4_;
    int messageType_8_;
    int unknown_c_;
    int unknown_10_;
    char unknown_14_[0x400];
};
struct Struct_ov031_0220fbd4 { int unknown_0_; int unknown_4_; int lookupKey_8_; };
struct Struct_ov031_0220fbd4_2
{
    char unknown_0_[0x24];
    Struct_ov031_0220fbd4* pCurrentRequest_24_;
    int unknown_28_;
    int unknown_2c_;
    int unknown_30_;
};
extern Struct_ov031_0220fbd4_2* gDataTransferWorker_ov031_0224e580;
extern "C" void LookUpDataTransferValue_ov031_0220fd78(int, Struct_ov031_0220fbd4_3*);
extern "C" int BeginDataTransferRequest_ov031_0220fe44(int);
extern "C" int func_ov031_0220ff78(int*);
extern "C" int SendDataTransferMessage_ov031_0220ff18(void*);
extern "C" void WaitForDataTransferReply_ov031_0220fea0(void);
extern "C" void EndDataTransferRequest_ov031_0220fed8(void);

// USA: func_ov031_0220fbd4
extern "C" ARM void func_ov031_0220fbd4(void)
{
    unsigned char var0[0x414];
    Struct_ov031_0220fbd4_3* var1 = (Struct_ov031_0220fbd4_3*)var0;
    LookUpDataTransferValue_ov031_0220fd78(gDataTransferWorker_ov031_0224e580->pCurrentRequest_24_->lookupKey_8_, var1);
    var1->messageSize_0_ = 20;
    var1->signature_4_ = 0x44535359;
    var1->messageType_8_ = 0xda;
    var1->unknown_c_ = gDataTransferWorker_ov031_0224e580->pCurrentRequest_24_->unknown_4_;
    if ((var1->unknown_10_ = gDataTransferWorker_ov031_0224e580->unknown_30_) == 0)
        return;
    if (BeginDataTransferRequest_ov031_0220fe44((int)func_ov031_0220ff78) != 0)
    {
        if (SendDataTransferMessage_ov031_0220ff18(var1) != 0)
            WaitForDataTransferReply_ov031_0220fea0();
    }
    EndDataTransferRequest_ov031_0220fed8();
}
