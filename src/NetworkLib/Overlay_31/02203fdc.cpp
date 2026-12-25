#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02203fdc_2 {
    unsigned short highHalf_0_;
    unsigned short lowHalf_2_;
};
struct Struct_ov031_02203fdc {
    unsigned short operationAndHardwareType_0_;
    unsigned char macAddressLength_2_;
    unsigned char unknown_3_;
    Struct_ov031_02203fdc_2 transactionId_4_;
    unsigned short unknown_8_;
    unsigned short unknown_a_;
    Struct_ov031_02203fdc_2 localIPAddress_c_;
    Struct_ov031_02203fdc_2 unknown_10_;
    Struct_ov031_02203fdc_2 unknown_14_;
    Struct_ov031_02203fdc_2 unknown_18_;
    unsigned char macAddress_1c_[16];
    char unknown_2c_[64];
    char unknown_6c_[128];
};
struct Struct_ov031_0224c980_2 {
    unsigned char unknown_0_[0x50];
    unsigned int localIPAddress_50_;
    unsigned char unknown_54_[0x14];
    unsigned long long randomState_68_;
    unsigned long long randomMultiplier_70_;
    unsigned long long randomIncrement_78_;
};
extern Struct_ov031_0224c980_2 gIPStack_ov031_0224c980;
extern unsigned char gMACAddress_ov031_0224ce68[];
extern const char gDHCPHostName_ov031_02249698[];

enum Enum_ov031_02203fdc {
    Enum_ov031_02203fdc_12 = 12,
    Enum_ov031_02203fdc_53 = 53,
    Enum_ov031_02203fdc_55 = 55,
    Enum_ov031_02203fdc_61 = 61
};

// USA: WriteDHCPMessageStart_ov031_02203fdc
extern "C" ARM unsigned char* WriteDHCPMessageStart_ov031_02203fdc(void* message, int messageType, int* outTransactionId) {
    unsigned char* messageBytes = (unsigned char*)message;
    Struct_ov031_02203fdc* messageHeader = (Struct_ov031_02203fdc*)message;
    VectorizedMemset(message, 0, sizeof(Struct_ov031_02203fdc));
    messageHeader->operationAndHardwareType_0_ = 0x101;
    messageHeader->macAddressLength_2_ = 6;
    gIPStack_ov031_0224c980.randomState_68_ = gIPStack_ov031_0224c980.randomMultiplier_70_ * gIPStack_ov031_0224c980.randomState_68_ + gIPStack_ov031_0224c980.randomIncrement_78_;
    unsigned int transactionId = gIPStack_ov031_0224c980.randomState_68_ / 0x100000000ULL;
    if (outTransactionId) *outTransactionId = transactionId;
    int transactionIdHigh = (unsigned short)(transactionId / 0x10000U);
    messageHeader->transactionId_4_.highHalf_0_ = (transactionIdHigh >> 8) | (transactionIdHigh << 8);
    int transactionIdLow = (unsigned short)transactionId;
    messageHeader->transactionId_4_.lowHalf_2_ = (transactionIdLow >> 8) | (transactionIdLow << 8);
    int localAddressHigh = (unsigned short)(gIPStack_ov031_0224c980.localIPAddress_50_ / 0x10000U);
    messageHeader->localIPAddress_c_.highHalf_0_ = (localAddressHigh >> 8) | (localAddressHigh << 8);
    int localAddressLow = (unsigned short)gIPStack_ov031_0224c980.localIPAddress_50_;
    messageHeader->localIPAddress_c_.lowHalf_2_ = (localAddressLow >> 8) | (localAddressLow << 8);
    VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, messageHeader->macAddress_1c_, 6);
    ((unsigned short*)(messageBytes + sizeof(Struct_ov031_02203fdc)))[0] = 0x8263;
    ((unsigned short*)(messageBytes + sizeof(Struct_ov031_02203fdc)))[1] = 0x6353;
    ((unsigned short*)(messageBytes + sizeof(Struct_ov031_02203fdc)))[2] = Enum_ov031_02203fdc_53 | (1 << 8);
    messageBytes[0xf2] = messageType;
    messageBytes[0xf3] = Enum_ov031_02203fdc_61;
    messageBytes[0xf4] = 7;
    messageBytes[0xf5] = 1;
    VectorizedInvertedMemcpy(gMACAddress_ov031_0224ce68, messageBytes + 0xf6, 6);
    messageBytes[0xfc] = Enum_ov031_02203fdc_12;
    messageBytes[0xfd] = 10;
    VectorizedInvertedMemcpy(gDHCPHostName_ov031_02249698, messageBytes + 0xfe, 10);
    messageBytes[0x108] = Enum_ov031_02203fdc_55;
    messageBytes[0x109] = 3;
    messageBytes[0x10a] = 1;
    messageBytes[0x10b] = 3;
    messageBytes[0x10c] = 6;
    return messageBytes + 0x10d;
}
