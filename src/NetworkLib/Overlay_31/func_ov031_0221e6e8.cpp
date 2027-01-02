#include <globaldefs.h>


struct Struct_ov031_0221e6e8_2 {
    unsigned int unknown_0_;
    unsigned char address_4_[6];
    unsigned short ssidLength_a_;
    char ssid_c_[32];
    unsigned short flags_2c_;
    unsigned short unknown_2e_;
    unsigned short unknown_30_;
    unsigned short unknown_32_;
    unsigned short unknown_34_;
    unsigned short channel_36_;
};
struct Struct_ov031_0221e6e8 {
    unsigned int ssidLength_0_;
    char ssid_4_[32];
    unsigned int channel_24_;
    char unknown_28_[8];
    unsigned char macAddress_30_[6];
    char unknown_36_[2];
    int listedValueCount_38_;
    unsigned char listedValues_3c_[16];
    unsigned int unknown_4c_;
    int unknown_50_;
};
struct Struct_ov031_0224b0e4 { unsigned short bitMask_0_; unsigned char unknown_2_; unsigned char unknown_3_; };
extern Struct_ov031_0224b0e4 data_ov031_0224b0e4[12] __attribute__((aligned(4)));
extern "C" void Memcpy16Bit_020ca3b8(const void*, void*, unsigned int);

// USA: ConvertAccessPointDescription_ov031_0221e6e8
extern "C" THUMB void ConvertAccessPointDescription_ov031_0221e6e8(Struct_ov031_0221e6e8_2* description, Struct_ov031_0221e6e8* accessPoint) {
    accessPoint->ssidLength_0_ = description->ssidLength_a_;
    Memcpy16Bit_020ca3b8(description->ssid_c_, accessPoint->ssid_4_, 32);
    accessPoint->channel_24_ = description->channel_36_;
    Memcpy16Bit_020ca3b8(description->address_4_, accessPoint->macAddress_30_, 6);
    int tableIndex;
    int listedValueCount = 0;
    Struct_ov031_0224b0e4* tableEntry = data_ov031_0224b0e4;
    tableIndex = 0;
    do {
        if (description->unknown_30_ & tableEntry->bitMask_0_) {
            accessPoint->listedValues_3c_[listedValueCount] = tableEntry->unknown_2_;
            if (description->unknown_2e_ & tableEntry->bitMask_0_)
                accessPoint->listedValues_3c_[listedValueCount] = accessPoint->listedValues_3c_[listedValueCount] | 0x80;
            listedValueCount++;
        }
        tableIndex++;
        tableEntry++;
    } while (tableIndex < 12);
    accessPoint->listedValueCount_38_ = listedValueCount;
    accessPoint->unknown_4c_ = description->unknown_32_;
    int lowFlagBits = description->flags_2c_ & 3;
    if (lowFlagBits == 1) accessPoint->unknown_50_ = 1;
    else if (lowFlagBits == 2) accessPoint->unknown_50_ = 2;
    else accessPoint->unknown_50_ = 0;
}
