#include <globaldefs.h>

#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202b2f0;

extern "C" void* func_0202ae18(void);

extern "C" int IsLocalWirelessPlayerJoined_0202c1c0(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" GameObject* GetCompanionByIndex_0200ff58(GameState* gameState, int index);
extern "C" void RecordFieldMonsterDespawnVote_02079710(unsigned char* fieldMonster, int playerIndex, int isDespawnAllowed);

// USA: TryCompleteFieldMonsterDespawnVotes_0207973c
extern "C" ARM int TryCompleteFieldMonsterDespawnVotes_0207973c(unsigned char* fieldMonster) {
    GameState* gameState = GameState::GetInstance();
    struct LocalWireless_0202b2f0* wireless = (struct LocalWireless_0202b2f0*)func_0202ae18();
    int i;
    for (i = 0; i < 4; i++) {
        if (!IsLocalWirelessPlayerJoined_0202c1c0(wireless, i) || GetCompanionByIndex_0200ff58(gameState, i) != 0) {
            RecordFieldMonsterDespawnVote_02079710(fieldMonster, i, 1);
        }
    }
    return (fieldMonster[0x17e] & 0xf) == 0xf ? 1 : 0;
}
