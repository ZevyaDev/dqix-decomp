#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" short CountItemInBags_02086bf4(char* party, int itemId);

// USA: GetShopSellLimit_ov003_02179da8
extern "C" ARM int GetShopSellLimit_ov003_02179da8(void* item, int isInBags) {
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    int bagCount = 1;
    if (isInBags != 0) {
        short itemId = *(short*)((char*)item + 0x18);
        bagCount = CountItemInBags_02086bf4((char*)party, itemId);
    }
    unsigned short sellPrice = *(unsigned short*)((char*)item + 0x1a);
    unsigned int gold = *(unsigned int*)((char*)party + 0xf6c);
    if (gold + sellPrice > 9999999) {
        return 2;
    }
    if (bagCount == 1) {
        return 1;
    }
    return (gold + sellPrice * 2 > 9999999) ? 1 : 0;
}
