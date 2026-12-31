#include <globaldefs.h>
#include "Util/Random.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_0208e7d0 {
    char unknown_0_[0xc];
    short* pFountainItemIds_c_;
};

extern "C" void* func_0205ec34(void);
extern "C" int GetStoryChapter_0201079c(char* gameState);

// USA: PickRandomFountainItem_0208e7d0
extern "C" ARM int PickRandomFountainItem_0208e7d0(struct Struct_0208e7d0* itemSpots) {
    if (itemSpots->pFountainItemIds_c_ == 0) {
        return 0;
    }
    int itemCount = 8;
    GameState* gameState = GameState::GetInstance();
    func_0205ec34();
    if (GetStoryChapter_0201079c((char*)gameState) >= 0x13) {
        itemCount = 0x10;
    }
    struct Random* random = GetBTRandom();
    int itemIndex = NextRandomMax(random, itemCount);
    return itemSpots->pFountainItemIds_c_[itemIndex];
}
