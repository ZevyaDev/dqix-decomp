#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" unsigned int _u32_div_f(unsigned int arg0, unsigned int arg1);

struct Struct_ov003_02179e18 {
    char unknown_0_[0x1a];
    unsigned short sellPrice_1a_;
};

// USA: GetShopSellableCount_ov003_02179e18
extern "C" ARM unsigned int GetShopSellableCount_ov003_02179e18(struct Struct_ov003_02179e18* item) {
    GameState* gameState = GameState::GetInstance();
    void* party = GetParty_02010828(gameState);
    unsigned int gold = *(unsigned int*)((char*)party + 0xf6c);
    return _u32_div_f(0x98967f - gold, item->sellPrice_1a_);
}
