#include <globaldefs.h>
#if defined(jpn)
enum { Enum_020ddcbc_336 = 0x144 };
#else
enum { Enum_020ddcbc_336 = 0x150 };
#endif
#include "GameState/GameState.h"

struct ItemData_0201099c_9 { unsigned int unknown_0_[8]; };
struct Struct_020ddcbc {
    unsigned int category_0_0_ : 4;
    unsigned int : 27;
    unsigned int isUseCounted_3_7_ : 1;
};
struct ItemTable_0201099c_10;
struct PartyMemberData_02061c04_22 { unsigned char unknown_0_[0x454]; short heldItems_454_[8]; };
struct Struct_020a0504;

extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);
extern "C" int IsConsumableItem_020ddb20(unsigned int* item);
extern "C" void RemoveHeldItemByIndex_0208386c(struct PartyMemberData_02061c04_22* memberData, int index);
extern "C" int GetBattleRecords_020ac4c0(void* records);
extern "C" void AddItemUseCount_020a0504(struct Struct_020a0504* records, unsigned int count);
extern "C" int SetBattleRecords_020ac494(void* records);

// USA: ConsumeHeldItem_020ddcbc
extern "C" ARM int ConsumeHeldItem_020ddcbc(int memberIndex, int heldItemIndex, struct ItemTable_0201099c_10* itemTable) {
    GameObject* partyMember;
    short* heldItems;
    struct ItemData_0201099c_9* item;
    int isPartyMemberIndex;
    char records[0xb0];

    isPartyMemberIndex = (memberIndex >= 0 && memberIndex <= 3);
    if (!isPartyMemberIndex) return 0;
    if (itemTable == 0) return 0;
    if (heldItemIndex < 0 || heldItemIndex >= 8) return 0;

    partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (partyMember == 0) return 0;

    heldItems = (short*)((char*)(*(struct PartyMemberData_02061c04_22**)((char*)partyMember + Enum_020ddcbc_336)) + 0x454);
    if (heldItems == 0) return 0;

    item = FindItemData_020dedd0(itemTable, heldItems[heldItemIndex]);
    if (item == 0) return 0;
    if (!IsConsumableItem_020ddb20(item->unknown_0_)) return 0;

    switch (((struct Struct_020ddcbc*)&item->unknown_0_[2])->category_0_0_) {
        case 8:
        case 9:
        case 0xa:
            RemoveHeldItemByIndex_0208386c(*(struct PartyMemberData_02061c04_22**)((char*)partyMember + Enum_020ddcbc_336), (signed char)heldItemIndex);
            break;
    }

    if (((struct Struct_020ddcbc*)&item->unknown_0_[2])->isUseCounted_3_7_) {
        GetBattleRecords_020ac4c0(records);
        AddItemUseCount_020a0504((struct Struct_020a0504*)records, 1);
        SetBattleRecords_020ac494(records);
    }
    return 1;
}
