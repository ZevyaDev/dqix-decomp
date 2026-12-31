#include <globaldefs.h>

struct Struct_0203fca0;
extern "C" ARM void ClearNPCSpriteData_0203fca0(struct Struct_0203fca0* spriteData);

struct Struct_02040258 {
    unsigned char nameFirstCharacter_0_;
    unsigned char unknown_1_[0x37];
    int useCount_38_;
};

// USA: ClearNPCSpriteSlot_02040258
extern "C" ARM void ClearNPCSpriteSlot_02040258(struct Struct_02040258* slot) {
    slot->nameFirstCharacter_0_ = 0;
    ClearNPCSpriteData_0203fca0((struct Struct_0203fca0*)((char*)slot + 0x10));
    slot->useCount_38_ = -1;
}
