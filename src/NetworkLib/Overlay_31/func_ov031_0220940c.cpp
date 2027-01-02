#include <globaldefs.h>
#include "NitroSDK/Memory.h"
#include "std_library_functions.h"

struct Struct_ov031_0220940c_3 {
    unsigned char unknown_0_[0x32];
    unsigned short cipherSuite_32_;
    unsigned char unknown_34_[0x1a0];
    void* pReadMACSecret_1d4_;
    unsigned char unknown_1d8_[0x10c];
    unsigned char readSequenceNumber_2e4_[8];
    unsigned char unknown_2ec_[8];
    unsigned char unknown_2f4_[0x54];
    unsigned int sha1State_348_[45];
    unsigned int md5State_3fc_[22];
    unsigned char unknown_454_;
    unsigned char unknown_455_;
};
struct Struct_ov031_0220940c { unsigned char unknown_0_; unsigned char unknown_1_[2]; unsigned char lengthHigh_3_; unsigned char lengthLow_4_; unsigned char payload_5_[1]; };
struct Struct_ov031_0220940c_2 { unsigned char padding_0_[0x30]; unsigned char hashOutput_30_[0x14]; };
extern "C" int DecryptSSLRecordPayload_ov031_022093f4(void*, void*, int);
extern "C" void InitMD5Hash_ov031_0220afe0(void*);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void*, void*);
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int*);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void*, void*);
extern "C" void IncrementSSLSequenceNumber_ov031_022093d0(unsigned char*);
extern "C" void UpdateMD5Hash_ov031_0220b028(void*, const void*, unsigned int);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void*, const void*, unsigned int);

// USA: func_ov031_0220940c
extern "C" ARM int func_ov031_0220940c(Struct_ov031_0220940c_3* arg0, Struct_ov031_0220940c* arg1) {
    int var0 = DecryptSSLRecordPayload_ov031_022093f4(arg0, arg1->payload_5_, (arg1->lengthHigh_3_ << 8) + arg1->lengthLow_4_);
    Struct_ov031_0220940c_2 var1;
    int var2;
    switch (arg0->cipherSuite_32_) {
    case 4:
        var0 -= 0x10;
        arg1->lengthHigh_3_ = var0 >> 8;
        arg1->lengthLow_4_ = var0;
        InitMD5Hash_ov031_0220afe0(arg0->md5State_3fc_);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, arg0->pReadMACSecret_1d4_, 0x10);
        VectorizedMemset(var1.padding_0_, 0x36, 0x30);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, var1.padding_0_, 0x30);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, arg0->readSequenceNumber_2e4_, 8);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, arg1, 1);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, &arg1->lengthHigh_3_, var0 + 2);
        FinishMD5Hash_ov031_0220b0e0(arg0->md5State_3fc_, var1.hashOutput_30_);
        InitMD5Hash_ov031_0220afe0(arg0->md5State_3fc_);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, arg0->pReadMACSecret_1d4_, 0x10);
        VectorizedMemset(var1.padding_0_, 0x5c, 0x30);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, var1.padding_0_, 0x30);
        UpdateMD5Hash_ov031_0220b028(arg0->md5State_3fc_, var1.hashOutput_30_, 0x10);
        FinishMD5Hash_ov031_0220b0e0(arg0->md5State_3fc_, var1.hashOutput_30_);
        var2 = 0x10;
        break;
    case 5:
        var0 -= 0x14;
        arg1->lengthHigh_3_ = var0 >> 8;
        arg1->lengthLow_4_ = var0;
        InitSHA1Hash_ov031_0220b8a0(arg0->sha1State_348_);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, arg0->pReadMACSecret_1d4_, 0x14);
        VectorizedMemset(var1.padding_0_, 0x36, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, var1.padding_0_, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, arg0->readSequenceNumber_2e4_, 8);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, arg1, 1);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, &arg1->lengthHigh_3_, var0 + 2);
        FinishSHA1Hash_ov031_0220b9ac(arg0->sha1State_348_, var1.hashOutput_30_);
        InitSHA1Hash_ov031_0220b8a0(arg0->sha1State_348_);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, arg0->pReadMACSecret_1d4_, 0x14);
        VectorizedMemset(var1.padding_0_, 0x5c, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, var1.padding_0_, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(arg0->sha1State_348_, var1.hashOutput_30_, 0x14);
        FinishSHA1Hash_ov031_0220b9ac(arg0->sha1State_348_, var1.hashOutput_30_);
        var2 = 0x14;
        break;
    }
    if (memcmp(arg1->payload_5_ + var0, var1.hashOutput_30_, var2)) arg0->unknown_455_ = 9;
    IncrementSSLSequenceNumber_ov031_022093d0(arg0->unknown_2ec_);
    return var0 + 5;
}
