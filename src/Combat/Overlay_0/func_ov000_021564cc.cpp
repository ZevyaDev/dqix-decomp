#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_021564cc_336 = 0x144, Enum_ov000_021564cc_2384 = 0x8b8 };
#else
enum { Enum_ov000_021564cc_336 = 0x150, Enum_ov000_021564cc_2384 = 0x950 };
#endif
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);
extern unsigned char gExtraAttackOddsByVocation_ov000_02182ac5[];

struct Struct_ov000_021564cc {
    char unknown_0_[Enum_ov000_021564cc_2384];
    int vocation_950_;
};

// USA: RollExtraAttack_ov000_021564cc
extern "C" ARM int RollExtraAttack_ov000_021564cc(struct Random* battle, int attackerIndex) {
    GameState* gameState = GameState::GetInstance();
    int isPartyMember = (attackerIndex >= 0 && attackerIndex <= 3);
    if (!isPartyMember) return 0;
    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, attackerIndex);
    if (member == NULL) return 0;
    unsigned char* memberData = *(unsigned char**)((char*)member + Enum_ov000_021564cc_336);
    if (!HasLearnedSkillEntry_02083b00(memberData, 0xd0)) return 0;
    struct Struct_ov000_021564cc* vocationSource = *(struct Struct_ov000_021564cc**)((char*)member + Enum_ov000_021564cc_336);
    int vocation = vocationSource->vocation_950_;
    int extraAttackOdds = gExtraAttackOddsByVocation_ov000_02182ac5[vocation];
    int roll = NextRandomMax(battle, extraAttackOdds);
    return (roll == 1);
}
