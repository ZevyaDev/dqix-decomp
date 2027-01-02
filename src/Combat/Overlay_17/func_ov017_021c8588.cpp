#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8468 func_ov017_021b8978
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* func_ov017_021b8468(void* battleManager);
extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov017_021c8588 {
    unsigned int unknown_0_0_ : 30;
    unsigned int isInBackLine_3_6_ : 1;
    unsigned int unknown_3_7_ : 1;
};

// USA: HandlePartyTacticsAndPositionsPacket_ov017_021c8588
extern "C" ARM void HandlePartyTacticsAndPositionsPacket_ov017_021c8588(int senderIndex, signed char* packet, GameState* gameState, char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021c8588_14104=0x3508, Enum_ov017_021c8588_2380=0x8b4};
#else
 enum {Enum_ov017_021c8588_14104=0x3718, Enum_ov017_021c8588_2380=0x94c};
#endif
    void* battleScene;
    signed char* tacticsAndPositions;
    int i;
    void* battleManager = *(void**)(gameResources + Enum_ov017_021c8588_14104);
    battleScene = func_ov017_021b8468(battleManager);
    if (battleScene == 0) return;
    if (GetBattle_ov017_021b8470(battleManager) == 0) return;

    tacticsAndPositions = packet + 4;
    for (i = 0; i < 4; i++) {
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (partyMember == 0) continue;
        int memberData = func_02053c6c((unsigned char*)partyMember);
        if (memberData == 0) continue;
        signed char tactic = tacticsAndPositions[i];
        signed char var7 = *(tacticsAndPositions + i + 4);
        if (tactic >= 0) *(int*)((char*)memberData + Enum_ov017_021c8588_2380) = tactic;
        if (var7 < 0) continue;
        ((Struct_ov017_021c8588*)((char*)memberData + 0x78))->isInBackLine_3_6_ = (unsigned short)var7;
    }

    if (*((unsigned char*)battleManager + 3) != 0 && battleScene != 0) {
        SetBattleSceneFlags_ov000_02160fa8(battleScene, 0x4000000 << senderIndex);
    }
}
