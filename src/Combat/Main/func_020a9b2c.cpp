#include <globaldefs.h>

extern "C" void* GetZone3D_02012fe4();
extern "C" void VectorizedInvertedMemcpy(void* dst, const void* src, unsigned int size);

struct Struct_020a9b2c {
    unsigned char unknown_0_[0xd98];
    unsigned int occupiedSlotCount_d98_;
    unsigned int guestTotal_d9c_;
    unsigned int unknown_da0_;
    unsigned short questersRestLevel_da4_;
    unsigned char hasNewSuiteGuest_da6_;
};

struct Struct_020a9b2c_2 {
    unsigned char unknown_0_[0xc00];
    Struct_020a9b2c questersRestTail_c00_;
};

struct Struct_020a9b2c_3 {
    unsigned char unknown_0_[0x198];
    Struct_020a9b2c_2 unknown_198_;
};

struct Struct_020a9b2c_4 {
    unsigned char unknown_0_[0xb34];
    unsigned int guestTotal_b34_;
    unsigned int occupiedSlotCount_b38_;
    unsigned int questersRestLevel_b3c_;
    unsigned char unknown_b40_[0x4];
    unsigned int unknown_b44_;
    unsigned char unknown_b48_[0x19];
    unsigned char hasNewSuiteGuest_b61_;
};

struct Struct_020a9b2c_5 {
    unsigned char unknown_0_[0x1000];
    Struct_020a9b2c_4 questersRestTail_1000_;
};

struct Struct_020a9b2c_6 {
#if defined(jpn)
    unsigned char unknown_0_[0x860];
#else
    unsigned char unknown1_0_[0x840];
#endif
    Struct_020a9b2c_5 questersRest_840_;
};

// USA: RestoreQuestersRest_020a9b2c
// JPN: RestoreQuestersRest_020a9b2c
extern "C" ARM int RestoreQuestersRest_020a9b2c(Struct_020a9b2c_3* questersRestData) {
    Struct_020a9b2c_2* var0 = &questersRestData->unknown_198_;
    Struct_020a9b2c* questersRestTail = &var0->questersRestTail_c00_;
    Struct_020a9b2c_6* zone = static_cast<Struct_020a9b2c_6*>(GetZone3D_02012fe4());
    Struct_020a9b2c_5* questersRest = &zone->questersRest_840_;
    questersRest->questersRestTail_1000_.occupiedSlotCount_b38_ = questersRestTail->occupiedSlotCount_d98_;
    questersRest->questersRestTail_1000_.guestTotal_b34_ = questersRestTail->guestTotal_d9c_;
    questersRest->questersRestTail_1000_.unknown_b44_ = questersRestTail->unknown_da0_;
    questersRest->questersRestTail_1000_.questersRestLevel_b3c_ = questersRestTail->questersRestLevel_da4_ & 0xff;
    questersRest->questersRestTail_1000_.hasNewSuiteGuest_b61_ = questersRestTail->hasNewSuiteGuest_da6_ != 0;
    VectorizedInvertedMemcpy(questersRestData, questersRest, 0x1b30);
    return 1;
}
