#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetPattyMemberLimit_ov003_02160c58(int pattyMenu, short* outPattyMemberLimit, short* outFreeSlotCount);

// USA: IsPattyMemberLimitReached_ov003_021614e8
extern "C" ARM int IsPattyMemberLimitReached_ov003_021614e8(int pattyMenu) {
    GameState* gameState = GameState::GetInstance();
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    unsigned char memberCount = party[0xf7c];
    unsigned char pattyMemberCount = party[0x2000 + 0xc8c];
    short totalMemberCount = (short)(memberCount + pattyMemberCount);
    short otherMemberCount = totalMemberCount - 1;
    short pattyMemberLimit, freeSlotCount;
    GetPattyMemberLimit_ov003_02160c58(pattyMenu, &pattyMemberLimit, &freeSlotCount);
    return pattyMemberLimit <= otherMemberCount;
}
