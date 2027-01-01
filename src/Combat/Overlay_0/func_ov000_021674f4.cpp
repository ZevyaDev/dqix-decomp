#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
struct Party_02048150;
extern "C" int IsInParty_02086ef0(struct Party_02048150* party, int objectIndex);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void EndHidingFromMonsters_02083c48(void* memberData, int isSentToOtherConsoles, int isAppearanceFlagCleared);

// USA: EndHidingOfBattleMembers_ov000_021674f4
extern "C" ARM void EndHidingOfBattleMembers_ov000_021674f4(unsigned char* battleScene, int isEveryMemberIncluded) {
    GameState* gameState = GameState::GetInstance();
    struct Party_02048150* party = (struct Party_02048150*)GetParty_02010828(gameState);
#if defined(jpn)
    enum { Enum_ov000_021674f4_668 = 0x218 };
#else
    enum { Enum_ov000_021674f4_668 = 0x29c };
#endif
    unsigned char* battleSetup = *(unsigned char**)((char*)*(void**)(battleScene + Enum_ov000_021674f4_668) + 0x8000 + 0xe18);
    for (int i = 0; i < 4; i++) {
        if (!IsPartyMemberInBattle_020a35e0(battleSetup, i)) continue;
        if (isEveryMemberIncluded == 0) {
            if (!IsInParty_02086ef0(party, i)) continue;
        }
        GameObject* partyMember = gameState->GetPartyMemberByIndex(i);
        if (!partyMember) continue;
        int memberData = func_02053c6c((unsigned char*)partyMember);
        int isInParty = IsInParty_02086ef0(party, i);
        EndHidingFromMonsters_02083c48((void*)memberData, isInParty, 1);
    }
}
