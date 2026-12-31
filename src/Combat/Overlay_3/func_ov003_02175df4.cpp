#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
enum { Enum_ov003_02175df4_2204 = 0x818 };
enum { Enum_ov003_02175df4_4108 = 0xf88 };
enum { Enum_ov003_02175df4_2208 = 0x81c };
enum { Enum_ov003_02175df4_4124 = 0xf98 };
enum { Enum_ov003_02175df4_4114 = 0xf8e };
enum { Enum_ov003_02175df4_4154 = 0xfb6 };
enum { Enum_ov003_02175df4_4148 = 0xfb0 };
#else
enum { Enum_ov003_02175df4_2204 = 0x89c };
enum { Enum_ov003_02175df4_4108 = 0x100c };
enum { Enum_ov003_02175df4_2208 = 0x8a0 };
enum { Enum_ov003_02175df4_4124 = 0x101c };
enum { Enum_ov003_02175df4_4114 = 0x1012 };
enum { Enum_ov003_02175df4_4154 = 0x103a };
enum { Enum_ov003_02175df4_4148 = 0x1034 };
#endif

struct EquipmentBag_0207c484;
struct ItemBag_02061c04_23;
struct PartyMemberData_02061c04_22;

extern "C" int RemoveEquipmentFromBag_0207c484(struct EquipmentBag_0207c484* bag, int itemId, int count, int category);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" struct PartyMemberData_02061c04_22* func_02053c6c(unsigned char* gameObject);
extern "C" void RemoveHeldItemByIndex_0208386c(struct PartyMemberData_02061c04_22* memberData, int index);
extern "C" int RemoveItemFromBag_020a0a08(struct ItemBag_02061c04_23* bag, int itemId, int count);

struct Struct_ov003_02175df4 {
    char unknown_0_[0x8];
    unsigned int category_8_0_ : 4;
};

struct Struct_ov003_02175df4_2 {
    char unknown_0_[0x8];
    Struct_ov003_02175df4* pSelectedItem_8_;
    char unknown_c_[Enum_ov003_02175df4_2204 - 0xc];
    void* pMenuLayout_89c_;
    char unknown_8a0_[Enum_ov003_02175df4_4108 - Enum_ov003_02175df4_2208];
    short sellKindCursorTextId_100c_;
    short itemCursorTextId_100e_;
    short ownerCursorTextId_1010_;
    char unknown_1012_[Enum_ov003_02175df4_4124 - Enum_ov003_02175df4_4114];
    int memberIndices_101c_[5];
    int memberCount_1030_;
    char unknown_1034_[Enum_ov003_02175df4_4154 - Enum_ov003_02175df4_4148];
    short itemId_103a_;
    signed char quantity_103c_;
};

// USA: RemoveSoldItem_ov003_02175df4
extern "C" ARM int RemoveSoldItem_ov003_02175df4(Struct_ov003_02175df4_2* shop) {
    GameState* gameState = GameState::GetInstance();
    char* party = (char*)GetParty_02010828(gameState);
    if (shop->sellKindCursorTextId_100c_ == 0x77) {
        return RemoveEquipmentFromBag_0207c484((struct EquipmentBag_0207c484*)(party + 0x1d4), shop->itemId_103a_, shop->quantity_103c_, shop->pSelectedItem_8_->category_8_0_);
    }
    int ownerWindowId;
    switch (shop->memberCount_1030_) {
    case 1:
        ownerWindowId = 0x11;
        break;
    case 2:
        ownerWindowId = 0x12;
        break;
    case 3:
        ownerWindowId = 0x13;
        break;
    case 4:
        ownerWindowId = 0x14;
        break;
    }
    short ownerIndex = shop->ownerCursorTextId_1010_ - GetMenuLayoutWindowFirstSelectableTextId_02080468(shop->pMenuLayout_89c_, ownerWindowId);
    if (shop->memberCount_1030_ > ownerIndex) {
        GameObject* member = gameState->GetPartyMemberByIndex(shop->memberIndices_101c_[ownerIndex]);
        if (member == NULL) {
            return 0;
        }
        short heldItemIndex = shop->itemCursorTextId_100e_ - GetMenuLayoutWindowFirstSelectableTextId_02080468(shop->pMenuLayout_89c_, 0x15);
        RemoveHeldItemByIndex_0208386c(func_02053c6c((unsigned char*)member), (signed char)heldItemIndex);
        return 1;
    }
    RemoveItemFromBag_020a0a08((struct ItemBag_02061c04_23*)party, shop->itemId_103a_, shop->quantity_103c_);
    return 1;
}
