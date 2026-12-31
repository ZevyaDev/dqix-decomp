#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02175f90_4114 = 0xf8e };
#else
enum { Enum_ov003_02175f90_4114 = 0x1012 };
#endif
#include "GameState/GameState.h"

extern "C" unsigned char GetEquipmentMenuBagCategory_0207ca94(int categoryIndex);
extern "C" short CountUsedEquipmentBagSlots_0207c638(void* bag, unsigned int category);

// USA: CountShopSellCategoryItems_ov003_02175f90
extern "C" ARM short CountShopSellCategoryItems_ov003_02175f90(void* shop) {
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    short categoryCursorTextId = *(short*)((char*)shop + Enum_ov003_02175f90_4114);
    int categoryIndex = (short)(categoryCursorTextId - 286);
    unsigned char category = GetEquipmentMenuBagCategory_0207ca94(categoryIndex);
    return CountUsedEquipmentBagSlots_0207c638((char*)party + 0x1d4, category);
}
