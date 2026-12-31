#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif

struct Struct_ov005_0215840c {
    unsigned int unknown_0_;
    unsigned int unknown_4_0_ : 27;
    unsigned int isEquippableByMale_7_3_ : 1;
    unsigned int isEquippableByFemale_7_4_ : 1;
    unsigned int unknown_7_5_ : 3;
};

struct Struct_ov005_021556e4 {
    Struct_ov005_0215840c* pEquipData_0_;
    int unknown_4_;
    unsigned int unknown_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
};

struct Struct_ov005_0215840c_2 {
    char unknown_0_[0x49c];
    unsigned char gender_49c_0_ : 1;
    unsigned char unknown_49c_1_ : 7;
};

struct Struct_02052df8 {
    char unknown_0_[LOW_REGION(0x144, 0x150)];
    Struct_ov005_0215840c_2* pPartyMemberData_150_;
};

struct ItemTable_0201099c_10;

struct Struct_ov005_02153954 {
    char unknown_0_[0xdf4];
    ItemTable_0201099c_10* unknown_df4_;
};

extern "C" const unsigned char gEquipMenuSlots_ov005_0215cc0c[];

extern "C" int GetEquippedItem_02052df8(Struct_02052df8* gameObject, int slot);
extern "C" Struct_ov005_021556e4* FindItemData_020dedd0(ItemTable_0201099c_10* itemTable, int itemId);
extern "C" Struct_ov005_0215840c_2* func_02053c6c(unsigned char* gameObject);
extern "C" void SetEquippedItem_02052d7c(Struct_02052df8* gameObject, int slot, short itemId);
extern "C" void SetEquipment_0208358c(Struct_ov005_0215840c_2* memberData, Struct_ov005_021556e4* item, int explicitRecordIndex);
extern "C" void UnequipCategory_02083738(Struct_ov005_0215840c_2* memberData, int category);
extern "C" int AddEquipmentToBag_0207c378(void* bag, int itemId, int count, int category);

// USA: UnequipOtherGenderItems_ov005_0215840c
extern "C" ARM int UnequipOtherGenderItems_ov005_0215840c(Struct_ov005_02153954* equipMenuUI, int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    Struct_02052df8* member = (Struct_02052df8*)GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (member == NULL)
        return 0;
    int hasUnequippedItem = 0;
    unsigned int gender = member->pPartyMemberData_150_->gender_49c_0_;
    for (int i = 0; i < 7; i++) {
        unsigned char slot = gEquipMenuSlots_ov005_0215cc0c[i];
        int itemId = GetEquippedItem_02052df8(member, slot);
        Struct_ov005_021556e4* item = FindItemData_020dedd0(equipMenuUI->unknown_df4_, itemId);
        if (item == NULL)
            continue;
        unsigned int allowedByGender[2];
        allowedByGender[0] = item->pEquipData_0_->isEquippableByMale_7_3_;
        allowedByGender[1] = item->pEquipData_0_->isEquippableByFemale_7_4_;
        if (allowedByGender[gender] != 0)
            continue;
        short replacementItemId = -1;
        int explicitRecordIndex = -1;
        if (slot == 0) {
            explicitRecordIndex = 0;
            replacementItemId = 1000;
        }
        SetEquippedItem_02052d7c(member, slot, -1);
        Struct_ov005_0215840c_2* memberData = func_02053c6c((unsigned char*)member);
        Struct_ov005_021556e4* replacementItem = FindItemData_020dedd0(equipMenuUI->unknown_df4_, replacementItemId);
        if (replacementItem != NULL)
            SetEquipment_0208358c(memberData, replacementItem, explicitRecordIndex);
        else
            UnequipCategory_02083738(memberData, item->unknown_8_0_);
        AddEquipmentToBag_0207c378((char*)GetParty_02010828(gameState) + 0x1d4, itemId, 1, item->unknown_8_0_);
        hasUnequippedItem = 1;
    }
    return hasUnequippedItem;
}
