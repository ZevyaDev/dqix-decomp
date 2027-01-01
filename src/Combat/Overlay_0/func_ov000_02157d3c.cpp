#include <globaldefs.h>

struct Struct_ov000_0215767c_8 {
    char unknown_0_[0x20];
    short unknown_20_;
};

struct BattleAction_ov000_0215440c_2 {
    char unknown_0_[8];
    unsigned char actorCount_8_;
};

struct Struct_ov000_02182c74 {
    short combatantIndices_0_[8];
};

struct Struct_ov000_0215767c_2 {
    char unknown_0_[0x81b1];
    unsigned char aliveEnemyCount_81b1_0_ : 4;
    unsigned char unknown_81b1_4_ : 2;
    char unknown_81b2_[0x8e14 - 0x81b2];
    signed char battleOutcome_8e14_;
};

extern Struct_ov000_02182c74 gInitialPartyCombatantIndices_ov000_02182c74;

extern "C" void UpdateAliveEnemyCounts_ov000_02155e94(Struct_ov000_0215767c_2* battle);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(Struct_ov000_0215767c_2* battle, short* indices, int maxCount, int filterFlags);
extern "C" void UpdateCombatantEffectWearOff_ov000_0215858c(Struct_ov000_0215767c_2* battle, int combatantId, Struct_ov000_0215767c_8* actor);
extern "C" void CountDownCombatantEffectTurns_ov000_021599f4(Struct_ov000_0215767c_2* battle, int combatantIndex);
extern "C" Struct_ov000_0215767c_8* GetActionActor_ov000_02160094(BattleAction_ov000_0215440c_2* action, int index);

// USA: UpdateBattleOutcomeAndActorEffects_ov000_02157d3c
extern "C" ARM void UpdateBattleOutcomeAndActorEffects_ov000_02157d3c(Struct_ov000_0215767c_2* battle, BattleAction_ov000_0215440c_2* action, int isRepeatPending) {
    UpdateAliveEnemyCounts_ov000_02155e94(battle);
    Struct_ov000_02182c74 partyIndices = gInitialPartyCombatantIndices_ov000_02182c74;
    if (CollectPartyCombatantIndices_ov000_0215e9fc(battle, partyIndices.combatantIndices_0_, 8, 9) <= 0) {
        battle->battleOutcome_8e14_ = 2;
    } else if (battle->aliveEnemyCount_81b1_0_ == 0) {
        battle->battleOutcome_8e14_ = 1;
    } else {
        battle->battleOutcome_8e14_ = 0;
    }
    if (battle->battleOutcome_8e14_ == 0 && isRepeatPending == 0) {
        int i;
        for (i = 0; i < action->actorCount_8_; i++) {
            Struct_ov000_0215767c_8* actor = GetActionActor_ov000_02160094(action, i);
            if (actor != 0) {
                UpdateCombatantEffectWearOff_ov000_0215858c(battle, actor->unknown_20_, actor);
                CountDownCombatantEffectTurns_ov000_021599f4(battle, actor->unknown_20_);
            }
        }
    }
}
