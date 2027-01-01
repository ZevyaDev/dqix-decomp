#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_02156558_336 = 0x144, Enum_ov000_02156558_2384 = 0x8b8 };
#else
enum { Enum_ov000_02156558_336 = 0x150, Enum_ov000_02156558_2384 = 0x950 };
#endif
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int GetUnwinnableBattleKind_ov000_0215fc60(char* battle);
extern "C" int IsCombatantIncapacitated_ov000_02155f9c(struct Random* battle, int combatantIndex, int isConfusionCounted);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int HasRoughNTumble_ov000_02156404(GameObject* combatant);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char* memberData, int skillEntryId);
int NextRandomMax(struct Random* random, int maximum);

extern unsigned char gCounterattackOddsByVocation_ov000_02182ab8[];

// USA: RollCounterattack_ov000_02156558
extern "C" ARM int RollCounterattack_ov000_02156558(struct Random* battle, int combatantIndex) {
    if (GetUnwinnableBattleKind_ov000_0215fc60((char*)battle) != 0) {
        return 0;
    }

    GameState* gameState = GameState::GetInstance();
    int isPartyMember = (combatantIndex >= 0 && combatantIndex <= 3) ? 1 : 0;
    if (!isPartyMember) {
        return 0;
    }

    if (IsCombatantIncapacitated_ov000_02155f9c(battle, combatantIndex, 0) != 0) {
        return 0;
    }

    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
    if (member == 0) {
        return 0;
    }

    if (HasRoughNTumble_ov000_02156404(member)) {
        short sharedEvadeRoll = *(short*)((char*)battle + 0x8e00 + 0x6e);
        if (sharedEvadeRoll >= 0x32) {
            if (sharedEvadeRoll < 0x4b) return 1;
        }
        return 0;
    }

    if (HasLearnedSkillEntry_02083b00(*(unsigned char**)((char*)member + Enum_ov000_02156558_336), 0x36) == 0) {
        return 0;
    }

    int vocation = *(int*)((char*)(*(void**)((char*)member + Enum_ov000_02156558_336)) + Enum_ov000_02156558_2384);
    int counterattackOdds = gCounterattackOddsByVocation_ov000_02182ab8[vocation];
    return NextRandomMax(battle, counterattackOdds) == 1;
}
