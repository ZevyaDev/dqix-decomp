#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02179cfc_2164 = 0x7f0 };
enum { Enum_ov003_02179cfc_4168 = 0xfc4 };
#else
enum { Enum_ov003_02179cfc_2164 = 0x874 };
enum { Enum_ov003_02179cfc_4168 = 0x1048 };
#endif

#include "GameState/GameState.h"

struct Struct_02052df8;
struct ItemTable_0201099c_10;
struct ItemData_0201099c_9;

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int GetEquippedItem_02052df8(struct Struct_02052df8* gameObject, int slot);
extern "C" struct ItemData_0201099c_9* FindItemData_020dedd0(struct ItemTable_0201099c_10* itemTable, int itemId);

struct Struct_ov003_0217fb68 { unsigned int equipmentSlots_0_[9]; };
extern struct Struct_ov003_0217fb68 gItemCategoryEquipmentSlots_ov003_0217fb68;

struct Struct_ov003_02179cfc {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
};

// USA: GetShopMemberEquippedItem_ov003_02179cfc
extern "C" ARM void* GetShopMemberEquippedItem_ov003_02179cfc(char* shop, int memberIndex, struct Struct_ov003_02179cfc* item) {
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), memberIndex);
    if (partyMember == NULL) return item;

    struct Struct_ov003_0217fb68 equipmentSlots = gItemCategoryEquipmentSlots_ov003_0217fb68;

    int equippedItemId = GetEquippedItem_02052df8((struct Struct_02052df8*)partyMember, equipmentSlots.equipmentSlots_0_[item->category_8_0_]);
    if (equippedItemId == -1) return item;

    struct ItemData_0201099c_9* equippedItem = FindItemData_020dedd0((struct ItemTable_0201099c_10*)(shop + Enum_ov003_02179cfc_2164), equippedItemId);
    if (equippedItem == NULL) return item;

    *(unsigned short*)(shop + Enum_ov003_02179cfc_4168) = equippedItemId;
    return equippedItem;
}
