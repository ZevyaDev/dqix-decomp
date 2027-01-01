#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int IsAsleep_020882f8(unsigned char* currentStats);
extern "C" float GetSleepRecoveryChance_02074968(int isPartyMember);
extern "C" int IsConfused_ov000_021543f4(GameObject* combatant);
extern "C" float GetConfusionRecoveryChance_02074978(int isPartyMember);
extern "C" void ClearSleep_02088390(void* stats);
extern "C" void ClearConfusion_020883fc(void* stats);

struct Struct_ov000_02157288 {
    char unknown_0_[0x10];
    unsigned int flags_10_;
};

struct Struct_ov000_02157288_2 {
    char unknown_0_[0x3b];
    unsigned char unknown_3b_0_ : 1;
};

static inline bool inline_ov000_02156cc4_2(int arg0) {
    return (arg0 >= 0 && arg0 <= 3) ? 1 : 0;
}

// USA: TryRecoverFromSleepOrConfusion_ov000_02157288
extern "C" ARM int TryRecoverFromSleepOrConfusion_ov000_02157288(struct Random* random, int combatantIndex, struct Struct_ov000_02157288* actionData) {
    float recoveryChance;
    signed char isPartyMember;
    int roll;
    int messageId;
    GameObject* combatant;

    if (!(actionData->flags_10_ & 0x800)) {
        return 0;
    }

    recoveryChance = 0;
    combatant = GameState::GetInstance()->GetCombatantByIndex(combatantIndex);
    if (combatant == NULL) {
        return 0;
    }

    isPartyMember = inline_ov000_02156cc4_2(combatantIndex);
    if (IsAsleep_020882f8((unsigned char*)combatant->currentStats_)) {
        recoveryChance = GetSleepRecoveryChance_02074968(isPartyMember);
    } else if (IsConfused_ov000_021543f4(combatant)) {
        recoveryChance = GetConfusionRecoveryChance_02074978(isPartyMember);
    }

    recoveryChance *= 100.0f;
    roll = NextRandomMax(random, 100);
    if (roll < (int)recoveryChance) {
        messageId = 0x40;
        if (IsConfused_ov000_021543f4(combatant)) {
            messageId = 0x173;
        }
        ClearSleep_02088390(combatant->currentStats_);
        ClearConfusion_020883fc(combatant->currentStats_);
        ((struct Struct_ov000_02157288_2*)combatant->currentStats_)->unknown_3b_0_ = 1;
        return messageId;
    }
    return 0;
}
