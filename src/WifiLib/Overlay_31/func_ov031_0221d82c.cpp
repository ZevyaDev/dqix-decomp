#include <globaldefs.h>

struct Struct_ov031_0221d82c {
    unsigned char type_0_;
    unsigned char unknown_1_;
    unsigned short length_2_;
    unsigned short nextOffset_4_;
    unsigned char contents_6_[1];
};
struct Struct_ov031_0224e720 {
    unsigned char unknown_0_[0x80];
    unsigned char unknown_80_[0x80];
    unsigned char unknown_100_[4];
};
struct Struct_ov031_0224e6e0_6 {
    unsigned char unknown_0_[0x34];
    unsigned int peerIPAddress_34_;
    unsigned int subnetMask_38_;
};
extern Struct_ov031_0224e6e0_6 gAOSSSession_ov031_0224e6e0;
extern "C" unsigned short SwapBytes16_ov031_0221e638(unsigned short);
extern "C" unsigned int SwapBytes32_ov031_0221e610(unsigned int);
extern "C" unsigned int func_ov031_0221d8e8(unsigned char*, int);
extern "C" void Memcpy_ov031_0221e51c(void*, const void*, unsigned int);
extern "C" void Memset_ov031_0221e52c(void*, int, unsigned int);

// USA: ReadAOSSFirstReplyRecords_ov031_0221d82c
extern "C" THUMB int ReadAOSSFirstReplyRecords_ov031_0221d82c(unsigned char* records, Struct_ov031_0224e720* recordContents) {
    Memset_ov031_0221e52c(recordContents, 0, sizeof(Struct_ov031_0224e720));
    Struct_ov031_0221d82c* record = (Struct_ov031_0221d82c*)records;
    for (;;) {
        int contentsLength = SwapBytes16_ov031_0221e638(record->length_2_);
        if (contentsLength <= 0) return -1;
        switch (record->type_0_) {
        case 0:
            Memcpy_ov031_0221e51c(recordContents->unknown_0_, record->contents_6_, contentsLength);
            break;
        case 1:
            Memcpy_ov031_0221e51c(recordContents->unknown_80_, record->contents_6_, contentsLength);
            break;
        case 2:
            Memcpy_ov031_0221e51c(recordContents->unknown_100_, record->contents_6_, contentsLength);
            break;
        case 3:
        case 4:
            contentsLength = SwapBytes16_ov031_0221e638(record->contents_6_[0]);
            if (contentsLength <= 0) return -2;
            break;
        case 5:
            gAOSSSession_ov031_0224e6e0.peerIPAddress_34_ = SwapBytes32_ov031_0221e610(func_ov031_0221d8e8(record->contents_6_, contentsLength));
            break;
        case 6:
            gAOSSSession_ov031_0224e6e0.subnetMask_38_ = SwapBytes32_ov031_0221e610(func_ov031_0221d8e8(record->contents_6_, contentsLength));
            break;
        default:
            return -1;
        }
        if (record->nextOffset_4_ == 0) break;
        record = (Struct_ov031_0221d82c*)(records + SwapBytes16_ov031_0221e638(record->nextOffset_4_));
    }
    return 0;
}
