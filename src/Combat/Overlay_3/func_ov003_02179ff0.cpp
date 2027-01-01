#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02179ff0_2204 = 0x818 };
enum { Enum_ov003_02179ff0_2208 = 0x81c };
enum { Enum_ov003_02179ff0_4108 = 0xf88 };
enum { Enum_ov003_02179ff0_4118 = 0xf92 };
enum { Enum_ov003_02179ff0_4154 = 0xfb6 };
#else
enum { Enum_ov003_02179ff0_2204 = 0x89c };
enum { Enum_ov003_02179ff0_2208 = 0x8a0 };
enum { Enum_ov003_02179ff0_4108 = 0x100c };
enum { Enum_ov003_02179ff0_4118 = 0x1016 };
enum { Enum_ov003_02179ff0_4154 = 0x103a };
#endif
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" unsigned char GetEquipmentMenuBagCategory_0207ca94(int categoryIndex);
extern "C" short CountUsedEquipmentBagSlots_0207c638(void* bag, unsigned int category);
extern "C" int GetNthEquipmentBagItemId_0207c6b8(unsigned char* bag, unsigned int category, int itemIndex);
struct ItemBag_020a0b8c;
extern "C" int CountUsedBagSlots_020a0b8c(struct ItemBag_020a0b8c* bag);

struct Struct_ov003_02179ff0 {
    unsigned char unknown_0_[Enum_ov003_02179ff0_2204];
    void* pMenuLayout_89c_;
    unsigned char unknown_8a0_[Enum_ov003_02179ff0_4108 - Enum_ov003_02179ff0_2208];
    short sellKindCursorTextId_100c_;
    short itemCursorTextId_100e_;
    short unknown_1010_;
    short categoryCursorTextId_1012_;
    short page_1014_;
    unsigned char unknown_1016_[Enum_ov003_02179ff0_4154 - Enum_ov003_02179ff0_4118];
    short itemId_103a_;
};

// USA: UpdateShopSellCursorItem_ov003_02179ff0
extern "C" ARM void UpdateShopSellCursorItem_ov003_02179ff0(Struct_ov003_02179ff0* shop) {
    void* menuLayout = shop->pMenuLayout_89c_;
    unsigned char* party = (unsigned char*)GetParty_02010828(GameState::GetInstance());
    if (shop->sellKindCursorTextId_100c_ == 0x77) {
        short categoryIndex = shop->categoryCursorTextId_1012_ - GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 0x1d);
        unsigned int category =GetEquipmentMenuBagCategory_0207ca94(categoryIndex);
        int equipmentCount = CountUsedEquipmentBagSlots_0207c638(party + 0x1d4, category);
        short rowIndex = shop->itemCursorTextId_100e_ - GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 0x1e);
        short itemIndex = rowIndex + shop->page_1014_ * 5;
        if (equipmentCount <= itemIndex) itemIndex = equipmentCount - 1;
        shop->itemId_103a_ = GetNthEquipmentBagItemId_0207c6b8(party + 0x1d4, category, itemIndex);
        shop->itemCursorTextId_100e_ = itemIndex % 5 + GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 0x1e);
    } else {
        int bagItemCount = CountUsedBagSlots_020a0b8c((struct ItemBag_020a0b8c*)party);
        short rowIndex = shop->itemCursorTextId_100e_ - GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 0x16);
        short itemIndex = rowIndex + shop->page_1014_ * 8;
        if (bagItemCount <= itemIndex) itemIndex = bagItemCount - 1;
        shop->itemId_103a_ = ((short*)(party + 0xc))[itemIndex];
        shop->itemCursorTextId_100e_ = itemIndex % 8 + GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, 0x16);
    }
}
