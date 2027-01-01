#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int IsCombatantIncapacitated_ov000_02155f9c(struct Random* battle, int combatantIndex, int isConfusionCounted);
extern "C" float GetCombatantEvasionChance_ov000_02156270(struct Random* battle, int combatantIndex);
extern "C" int HasRoughNTumble_ov000_02156404(GameObject* combatant);

struct Struct_ov000_02156f98 {
    char unknown_0_[0x10];
    unsigned int flags_10_;
};

// USA: RollEvasion_ov000_02156f98
extern "C" ARM int RollEvasion_ov000_02156f98(struct Random* battle, int targetIndex, struct Struct_ov000_02156f98* actionData) {
    GameState::GetInstance();
    if (!(actionData->flags_10_ & 0x20)) {
        return 0;
    }
    if (IsCombatantIncapacitated_ov000_02155f9c(battle, targetIndex, 0) != 0) {
        return 0;
    }
    GameState* gameState = GameState::GetInstance();
    GameObject* target = gameState->GetCombatantByIndex(targetIndex);
    if (target == 0) {
        return 0;
    }
    if (HasRoughNTumble_ov000_02156404(target)) {
        short sharedEvadeRoll = *(short*)((char*)battle + 0x8e00 + 0x6e);
        return sharedEvadeRoll < 0x32;
    }
    float evasionChance = GetCombatantEvasionChance_ov000_02156270(battle, targetIndex);
    int roll = NextRandomMax(battle, 100);
    return roll < (int)evasionChance;
}
