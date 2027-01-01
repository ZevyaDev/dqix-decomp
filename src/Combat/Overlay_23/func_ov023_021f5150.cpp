#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void* func_0202ae18(void);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" int CalculateGoldEarned_ov023_021f44d0(void* battleScene);

// USA: AddBattleExperienceAndGold_ov023_021f5150
extern "C" ARM int AddBattleExperienceAndGold_ov023_021f5150(void* battleScene, unsigned char* battleSetup, int* experienceGains, int* goldEarned) {
#if defined(jpn)
 enum {Enum_ov023_021f5150_2384=0x8b8};
#else
 enum {Enum_ov023_021f5150_2384=0x950};
#endif
    GameState* gameState = GameState::GetInstance();
    char* party = (char*)GetParty_02010828(gameState);
    func_0202ae18();

    int experienceSum = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (!IsPartyMemberInBattle_020a35e0(battleSetup, i)) continue;
        experienceSum += experienceGains[i];
        GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (partyMember == 0) continue;
        int memberDataAddress = func_02053c6c((unsigned char*)partyMember);
        if (memberDataAddress == 0) continue;
        int* memberData = (int*)memberDataAddress;
        int vocation = *(int*)((char*)memberData + Enum_ov023_021f5150_2384);
        int* vocationExperience = (int*)((char*)memberData + 0x138);
        vocationExperience[vocation] += experienceGains[i];
    }

    int gold = CalculateGoldEarned_ov023_021f44d0(battleScene);
    *goldEarned = gold;

    unsigned int goldLimit = 0x98967f;
    if (goldLimit - *(unsigned int*)(party + 0xf6c) < (unsigned int)gold) {
        *(unsigned int*)(party + 0xf6c) = goldLimit;
    } else {
        *(unsigned int*)(party + 0xf6c) += gold;
    }

    return (experienceSum == 0 && *goldEarned == 0) ? 1 : 0;
}
