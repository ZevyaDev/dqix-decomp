#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0220963c_2 {
    unsigned char unknown_0_[0x32];
    unsigned short cipherSuite_32_;
    unsigned char unknown_34_[0x88];
    unsigned char* pWriteMACSecret_bc_;
    unsigned char unknown_c0_[8];
    unsigned char writeCipherState_c8_[0x104];
    unsigned char writeSequenceNumber_1cc_[8];
    unsigned char unknown_1d4_[8];
    unsigned char unknown_1dc_[0x16c];
    unsigned int sha1State_348_[23];
    unsigned char unknown_3a4_[0x58];
    unsigned int md5State_3fc_[22];
};

struct Struct_ov031_0220963c {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_;
    unsigned char lengthHigh_3_;
    unsigned char lengthLow_4_;
    unsigned char payload_5_[1];
};

extern "C" void InitMD5Hash_ov031_0220afe0(void*);
extern "C" void FinishMD5Hash_ov031_0220b0e0(void*, void*);
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int*);
extern "C" void FinishSHA1Hash_ov031_0220b9ac(void*, void*);
extern "C" void IncrementSSLSequenceNumber_ov031_022093d0(unsigned char*);
extern "C" void UpdateMD5Hash_ov031_0220b028(void*, const void*, unsigned int);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void*, const void*, unsigned int);
extern "C" void ApplyRC4Keystream_ov031_0220bab8(void*, void*, unsigned int);

// USA: HashAndEncryptSSLRecord_ov031_0220963c
extern "C" ARM int HashAndEncryptSSLRecord_ov031_0220963c(Struct_ov031_0220963c_2* sslConnection, Struct_ov031_0220963c* record) {
    unsigned char padding[0x30];
    unsigned char* payload = record->payload_5_;
    int payloadLength = (record->lengthHigh_3_ << 8) + record->lengthLow_4_;
    switch (sslConnection->cipherSuite_32_) {
    case 4:
        InitMD5Hash_ov031_0220afe0(sslConnection->md5State_3fc_);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, sslConnection->pWriteMACSecret_bc_, 16);
        VectorizedMemset(padding, 0x36, 0x30);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, padding, 0x30);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, sslConnection->writeSequenceNumber_1cc_, 8);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, record, 1);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, &record->lengthHigh_3_, payloadLength + 2);
        FinishMD5Hash_ov031_0220b0e0(sslConnection->md5State_3fc_, payload + payloadLength);
        InitMD5Hash_ov031_0220afe0(sslConnection->md5State_3fc_);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, sslConnection->pWriteMACSecret_bc_, 16);
        VectorizedMemset(padding, 0x5c, 0x30);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, padding, 0x30);
        UpdateMD5Hash_ov031_0220b028(sslConnection->md5State_3fc_, payload + payloadLength, 16);
        FinishMD5Hash_ov031_0220b0e0(sslConnection->md5State_3fc_, payload + payloadLength);
        payloadLength += 16;
        break;
    case 5:
        InitSHA1Hash_ov031_0220b8a0(sslConnection->sha1State_348_);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, sslConnection->pWriteMACSecret_bc_, 20);
        VectorizedMemset(padding, 0x36, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, padding, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, sslConnection->writeSequenceNumber_1cc_, 8);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, record, 1);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, &record->lengthHigh_3_, payloadLength + 2);
        FinishSHA1Hash_ov031_0220b9ac(sslConnection->sha1State_348_, payload + payloadLength);
        InitSHA1Hash_ov031_0220b8a0(sslConnection->sha1State_348_);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, sslConnection->pWriteMACSecret_bc_, 20);
        VectorizedMemset(padding, 0x5c, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, padding, 0x28);
        UpdateSHA1Hash_ov031_0220b8f4(sslConnection->sha1State_348_, payload + payloadLength, 20);
        FinishSHA1Hash_ov031_0220b9ac(sslConnection->sha1State_348_, payload + payloadLength);
        payloadLength += 20;
        break;
    }
    record->lengthHigh_3_ = payloadLength >> 8;
    record->lengthLow_4_ = payloadLength;
    ApplyRC4Keystream_ov031_0220bab8(sslConnection->writeCipherState_c8_, record->payload_5_, payloadLength);
    IncrementSSLSequenceNumber_ov031_022093d0(sslConnection->unknown_1d4_);
    return payloadLength + 5;
}
