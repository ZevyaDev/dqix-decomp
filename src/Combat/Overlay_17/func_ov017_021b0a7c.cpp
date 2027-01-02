#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202b2f0;
extern "C" void SetLocalWirelessPlayerJoined_0202c1e8(struct LocalWireless_0202b2f0* wireless, int protagonistObjectIndex);
extern "C" void* func_0202ae18(void);
extern "C" void CreatePartyMemberObject_ov017_0218f064(GameResources* gameResources, int memberIndex, int kind, int requestModelLoad, int npcCompanionKind);

// USA: CreateJoinedPartyMembers_ov017_021b0a7c
extern "C" ARM void CreateJoinedPartyMembers_ov017_021b0a7c(unsigned char* joinTask) {
    unsigned char* playerStates;
    GameState* gameState;
    GameResources* gameResources;
    int memberIndex;
    gameState = GameState::GetInstance();
    gameResources = GetGameResources();
    playerStates = joinTask + 0x1b;
    for (memberIndex = 0; memberIndex < 4; memberIndex++) {
        if (playerStates[memberIndex] != 0) {
            if (!gameState->GetGameObjectByIndex(memberIndex)) {
                if (playerStates[memberIndex] == 1) {
                    CreatePartyMemberObject_ov017_0218f064(gameResources, memberIndex, 0x200, 0, 0);
                } else {
                    CreatePartyMemberObject_ov017_0218f064(gameResources, memberIndex, 0x1000, 0, 0);
                }
            }
        }
    }
    struct LocalWireless_0202b2f0* wireless = (struct LocalWireless_0202b2f0*)func_0202ae18();
    int playerIndex;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if ((joinTask + playerIndex)[0x1b] == 1) {
            SetLocalWirelessPlayerJoined_0202c1e8(wireless, playerIndex);
        }
    }
}
