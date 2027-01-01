#include <globaldefs.h>

struct Struct_ov017_021d1118 {
    unsigned short unknown_0_;
    unsigned char unknown_2_;
    unsigned char unknown_3_;
    unsigned short unknown_4_;
    unsigned char unknown_6_[1];
};
struct Struct_ov031_0224e6e0_5 {
    unsigned char unknown_0_[0x10];
    int unknown_10_;
    unsigned char unknown_14_[0x10];
    unsigned char* pDeviceName_24_;
    int deviceNameLength_28_;
    unsigned int requestedKeyFlags_2c_;
    int receivedKeyFlags_30_;
    unsigned int peerIPAddress_34_;
};
struct Struct_ov031_0224e700_2 {
    unsigned char unknown_0_[0x1c];
    unsigned char unknown_1c_;
    unsigned char deviceNameRecordType_1d_;
};
extern unsigned char gAOSSSessionKey_ov031_0224f440[8];
extern Struct_ov031_0224e6e0_5 gAOSSSession_ov031_0224e6e0;
extern unsigned char data_ov031_0224e704[0x1c];
extern Struct_ov031_0224e700_2 data_ov031_0224e700;
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);

// USA: func_ov031_0221d008
extern "C" THUMB void func_ov031_0221d008(Struct_ov017_021d1118* arg0) {
    Memset_ov031_0221e52c(gAOSSSessionKey_ov031_0224f440, 0, 8);
    gAOSSSession_ov031_0224e6e0.unknown_10_ = 1;
    Memset_ov031_0221e52c(data_ov031_0224e704, 0, 0x1c);
    gAOSSSession_ov031_0224e6e0.pDeviceName_24_ = arg0->unknown_6_;
    gAOSSSession_ov031_0224e6e0.deviceNameLength_28_ = arg0->unknown_4_;
    gAOSSSession_ov031_0224e6e0.requestedKeyFlags_2c_ = arg0->unknown_0_ & 0xf;
    data_ov031_0224e700.deviceNameRecordType_1d_ = arg0->unknown_2_;
    gAOSSSession_ov031_0224e6e0.receivedKeyFlags_30_ = 0;
    gAOSSSession_ov031_0224e6e0.peerIPAddress_34_ = 0xc0a80b01;
    data_ov031_0224e700.unknown_1c_ = 0;
}
