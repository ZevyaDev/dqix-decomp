#include <globaldefs.h>
#include "GameState/GameState.h"
#include "std_library_functions.h"

#if defined(jpn)
enum { Enum_ov003_0217839c_336 = 0x144 };
#else
enum { Enum_ov003_0217839c_336 = 0x150 };
#endif

struct Struct_ov003_0217839c {
    unsigned int unknown_0_;
    unsigned int unknown_4_0_ : 27;
    unsigned int isEquippableByMale_7_3_ : 1;
    unsigned int isEquippableByFemale_7_4_ : 1;
    unsigned int isGenderLockedWithAward_7_5_ : 1;
    unsigned int unknown_7_6_ : 2;
};

struct Struct_ov003_0217839c_2 {
    Struct_ov003_0217839c* pEquipData_0_;
    unsigned char unknown_4_[0x18 - 4];
    short itemId_18_;
};

struct Struct_ov003_0217839c_3 {
    unsigned char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
};

struct Struct_ov003_0217839c_4 {
    unsigned char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
    unsigned char unknown_49c_1_ : 7;
};

extern unsigned char gEquipmentEntryIndices_ov003_0217fb60[];

// USA: WouldUnequipOtherGenderItems_ov003_0217839c
extern "C" ARM int WouldUnequipOtherGenderItems_ov003_0217839c(int memberIndex, void* item) {
    if (((Struct_ov003_0217839c_3*)item)->category_8_0_ != 7) return 0;
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (partyMember == 0) return 0;

    unsigned char i;
    uintptr_t memberData = *(uintptr_t*)((char*)partyMember + Enum_ov003_0217839c_336);
    uintptr_t equippedAccessory = memberData + 0x2d4;
    if (equippedAccessory == 0) return 0;
    if (*(short*)(equippedAccessory + 0x18) != 0x4680) return 0;

    unsigned char isEquippableByGender[2];
    i = 0;
    while (i < 8) {
        unsigned char recordIndex = gEquipmentEntryIndices_ov003_0217fb60[i];
        if (recordIndex == 0xff) break;
        uintptr_t recordAddress = memberData + 0x194 + ((unsigned int)recordIndex << 5);
        if (recordAddress != 0) {
            Struct_ov003_0217839c_2* equippedItem = (Struct_ov003_0217839c_2*)recordAddress;
            if (equippedItem->itemId_18_ >= 0) {
                Struct_ov003_0217839c* equipData = equippedItem->pEquipData_0_;
                if (equipData != 0 && !equipData->isGenderLockedWithAward_7_5_) {
                    isEquippableByGender[0] = equipData->isEquippableByMale_7_3_ ? 1 : 0;
                    isEquippableByGender[1] = equipData->isEquippableByFemale_7_4_ ? 1 : 0;
                    if (isEquippableByGender[((Struct_ov003_0217839c_4*)memberData)->gender_49c_0_] == 0) return 1;
                }
            }
        }
        ++i;
    }
    return 0;
}
