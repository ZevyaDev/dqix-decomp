#if defined(jpn)
enum { Enum_ov017_021971c4_434 = 0x1a6, Enum_ov017_021971c4_17408 = 0x4200, Enum_ov017_021971c4_194 = 0x12 };
#else
enum { Enum_ov017_021971c4_434 = 0x1b2, Enum_ov017_021971c4_17408 = 0x4400, Enum_ov017_021971c4_194 = 0xc2 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* __clear(void* arg0, int arg1);

struct Struct_02039df4;

extern "C" int AreObjectsTouching_ov017_02196fc8(GameObject* object, GameObject* other, int margin);

struct Struct_ov017_021971c4 {
    char unknown_0_[0xf78];
    unsigned char memberObjectIndices_f78_[4];
    unsigned char memberCount_f7c_;
};

// USA: FindTouchedMemberBattleId_ov017_021971c4
extern "C" ARM unsigned short FindTouchedMemberBattleId_ov017_021971c4(unsigned char* gameResources) {
    GameState* gameState = GameState::GetInstance();
    if (gameState == NULL) {
        return 0;
    }
    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader == NULL) {
        return 0;
    }
    struct Struct_ov017_021971c4* party = (struct Struct_ov017_021971c4*)GetParty_02010828(gameState);
    int isInParty[4];
    unsigned short battleId = 0;
    __clear(isInParty, 0x10);
    int i;
    for (i = 0; i < party->memberCount_f7c_; i++) {
        isInParty[party->memberObjectIndices_f78_[i]] = 1;
    }
    int j;
    for (j = 0; j < 4; j++) {
        if (isInParty[j] != 0) {
            continue;
        }
        GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, j);
        if (partyMemberBase == NULL) {
            continue;
        }
        if (((Object3D*)((struct Struct_02039df4*)partyMemberBase))->GetField06() != ((Object3D*)((struct Struct_02039df4*)currentLeader))->GetField06()) {
            continue;
        }
        if (*((unsigned char*)partyMemberBase + 0xbe) != 2) {
            continue;
        }
        if (AreObjectsTouching_ov017_02196fc8(currentLeader, partyMemberBase, 0x1000)) {
            unsigned short memberBattleId = *(unsigned short*)((unsigned char*)partyMemberBase + Enum_ov017_021971c4_434);
            if (*(unsigned short*)(gameResources + Enum_ov017_021971c4_17408 + Enum_ov017_021971c4_194) != memberBattleId) {
                battleId = memberBattleId;
                break;
            }
        }
    }
    return battleId;
}
