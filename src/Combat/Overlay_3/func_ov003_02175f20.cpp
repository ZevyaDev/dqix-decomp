#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov003_02175f20_4114 = 0xf8e };
enum { Enum_ov003_02175f20_4110 = 0xf8a };
enum { Enum_ov003_02175f20_4116 = 0xf90 };
#else
enum { Enum_ov003_02175f20_4114 = 0x1012 };
enum { Enum_ov003_02175f20_4110 = 0x100e };
enum { Enum_ov003_02175f20_4116 = 0x1014 };
#endif

extern "C" unsigned char GetEquipmentMenuBagCategory_0207ca94(int categoryIndex);
extern "C" int GetNthEquipmentBagItemId_0207c6b8(unsigned char* bag, unsigned int category, int itemIndex);

// USA: GetShopSellEquipmentCursorItemId_ov003_02175f20
extern "C" ARM int GetShopSellEquipmentCursorItemId_ov003_02175f20(void* shop) {
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    short categoryCursorTextId = *(short*)((char*)shop + Enum_ov003_02175f20_4114);
    int categoryIndex = (short)(categoryCursorTextId - 286);
    unsigned char category = GetEquipmentMenuBagCategory_0207ca94(categoryIndex);
    short itemCursorTextId = *(short*)((char*)shop + Enum_ov003_02175f20_4110);
    short page = *(short*)((char*)shop + Enum_ov003_02175f20_4116);
    unsigned char* equipmentBag = (unsigned char*)party + 0x1d4;
    short itemIndex = (short)(itemCursorTextId - 295);
    itemIndex = page * 5 + itemIndex;
    return GetNthEquipmentBagItemId_0207c6b8(equipmentBag, category, itemIndex);
}
