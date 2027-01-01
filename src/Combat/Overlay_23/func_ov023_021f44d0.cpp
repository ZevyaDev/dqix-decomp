#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define RATIO_A 0x5ab4
#define RATIO_B 0x5abc
#define RATIO_C 0x5abe
#else
#define RATIO_A 0x58c4
#define RATIO_B 0x58cc
#define RATIO_C 0x58ce
#endif

// USA: CalculateGoldEarned_ov023_021f44d0
extern "C" ARM int CalculateGoldEarned_ov023_021f44d0(void* battleScene) {
    GameState::GetInstance();
    unsigned int totalGold = *(unsigned int*)((char*)battleScene + RATIO_A);
    unsigned short turnCount = *(unsigned short*)((char*)battleScene + RATIO_B);
    unsigned short aliveTurnCount = *(unsigned short*)((char*)battleScene + RATIO_C);
    float totalGoldValue = (float)totalGold;
    float turnCountValue = (float)turnCount;
    float aliveTurnCountValue = (float)aliveTurnCount;
    float gold = totalGoldValue * (aliveTurnCountValue / turnCountValue);
    if (0.0f < gold) {
        if (gold < 1.0f) {
            gold = 1.0f;
        }
    }
    return (int)gold;
}
