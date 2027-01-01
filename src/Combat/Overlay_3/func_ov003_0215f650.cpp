#include <globaldefs.h>

struct Struct_ov003_0215f650_3 {
#if defined(jpn)
    char unknown1_0_[0x14];
#else
    char unknown_0_[0x30];
#endif
};

struct Struct_ov003_0215f650 {
    char unknown_0_[6];
};

struct Struct_ov003_0215f650_2 {
    unsigned char flagsAndMemberCount_0_;
    Struct_ov003_0215f650_3 name_1_;
    Struct_ov003_0215f650 hostId_31_;
};

// USA: CopyVisitWorldEntry_ov003_0215f650
extern "C" ARM Struct_ov003_0215f650_2* CopyVisitWorldEntry_ov003_0215f650(Struct_ov003_0215f650_2* destination, const Struct_ov003_0215f650_2* source) {
    destination->flagsAndMemberCount_0_ = source->flagsAndMemberCount_0_;
    destination->name_1_ = source->name_1_;
    destination->hostId_31_ = source->hostId_31_;
    return destination;
}
