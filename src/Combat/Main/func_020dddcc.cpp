#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int IsConsumableItem_020ddb20(unsigned int* item);
extern "C" void* GetParty_02010828(GameState* gameState);

struct ItemBag_02061c04_23;
extern "C" int RemoveItemFromBag_020a0a08(struct ItemBag_02061c04_23* bag, int itemId, int count);

extern "C" int GetBattleRecords_020ac4c0(void* records);

struct Struct_020a0504;
extern "C" void AddItemUseCount_020a0504(struct Struct_020a0504* records, unsigned int count);

extern "C" int SetBattleRecords_020ac494(void* records);

// USA: ConsumeBagItem_020dddcc
extern "C" ARM int ConsumeBagItem_020dddcc(void* item) {
    char records[0xb0];
    if (!IsConsumableItem_020ddb20((unsigned int*)item)) {
        return 0;
    }
    GameState* gameState = GameState::GetInstance();
    void* bag = GetParty_02010828(gameState);
    short itemId = *(short*)((char*)item + 0x18);
    if (!RemoveItemFromBag_020a0a08((struct ItemBag_02061c04_23*)bag, itemId, 1)) {
        return 0;
    }
    int itemFields = *(int*)((char*)item + 0x8);
    if ((unsigned int)itemFields >> 31) {
        GetBattleRecords_020ac4c0(records);
        AddItemUseCount_020a0504((struct Struct_020a0504*)records, 1);
        SetBattleRecords_020ac494(records);
    }
    return 1;
}
