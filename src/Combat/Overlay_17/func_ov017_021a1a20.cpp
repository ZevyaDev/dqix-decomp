#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" void* GetBattleJoinTable_0207d78c(void);
struct BattleJoinRecord_0207d7f4;
extern "C" struct BattleJoinRecord_0207d7f4* FindBattleJoinRecord_0207d9bc(struct BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);

extern unsigned char data_ov017_021d7654[4];

// USA: AllocateBattleId_ov017_021a1a20
extern "C" ARM unsigned short AllocateBattleId_ov017_021a1a20(void) {
#if defined(jpn)
 enum {Enum_ov017_021a1a20_434=0x1a6};
#else
 enum {Enum_ov017_021a1a20_434=0x1b2};
#endif
    GameState* gameState = GameState::GetInstance();
    void* battleJoinTable = GetBattleJoinTable_0207d78c();
    int i;
retry:
    if (*(unsigned short*)(data_ov017_021d7654 + 2) > 0x7fff) {
        *(unsigned short*)(data_ov017_021d7654 + 2) = 0x7ff8;
    }
    for (i = 0; i < 4; i++) {
        GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (partyMemberBase != NULL) {
            unsigned short memberBattleId = *(unsigned short*)((char*)partyMemberBase + Enum_ov017_021a1a20_434);
            if (*(unsigned short*)(data_ov017_021d7654 + 2) == memberBattleId) {
                *(unsigned short*)(data_ov017_021d7654 + 2) = *(unsigned short*)(data_ov017_021d7654 + 2) + 1;
                goto retry;
            }
        }
    }
    if (FindBattleJoinRecord_0207d9bc((struct BattleJoinRecord_0207d7f4*)battleJoinTable, *(unsigned short*)(data_ov017_021d7654 + 2)) != NULL) {
        *(unsigned short*)(data_ov017_021d7654 + 2) = *(unsigned short*)(data_ov017_021d7654 + 2) + 1;
        goto retry;
    }
    unsigned short battleId = *(unsigned short*)(data_ov017_021d7654 + 2);
    *(unsigned short*)(data_ov017_021d7654 + 2) = battleId + 1;
    return battleId;
}
