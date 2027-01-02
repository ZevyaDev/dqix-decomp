#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int CollectEnemyGroupSlotCombatantIndices_ov000_0215ec80(int battle, short* indices, int maxCount, int groupIndex, int filterFlags);

struct Struct_ov024_021ef074 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
};

struct Struct_ov024_021ef074_2 {
    struct Random random_0_;
    char unknown_20_[0x81b0 - sizeof(struct Random)];
    struct Struct_ov024_021ef074 encounter_81b0_;
};

struct Struct_ov024_021ef074_3 {
    struct Struct_ov024_021ef074_2* pBattle_0_;
};

static inline struct Struct_ov024_021ef074* inline_ov024_021ef074(struct Struct_ov024_021ef074_2* arg0) {
    return &arg0->encounter_81b0_;
}

struct Struct_ov024_021fea1c_2 { short enemyGroupIndices_0_[3]; };
struct Struct_ov024_021fed1c { short combatantIndices_0_[8]; };

extern struct Struct_ov024_021fea1c_2 gInitialEnemyGroupIndexLists_ov024_021fea1c[];
extern struct Struct_ov024_021fed1c gInitialEnemyGroupCombatantIndices_ov024_021fed1c;

// USA: PickRandomEnemyGroupTargets_ov024_021ef074
extern "C" ARM int PickRandomEnemyGroupTargets_ov024_021ef074(struct Struct_ov024_021ef074_3* targetSelector, int actorIndex, int actionData, int* count, short* targetIndices) {
    struct Struct_ov024_021ef074* encounter = inline_ov024_021ef074(targetSelector->pBattle_0_);
    if (encounter == 0) return 0;
    struct Struct_ov024_021fea1c_2 candidateGroupIndices = gInitialEnemyGroupIndexLists_ov024_021fea1c[1];
    short candidateGroupCount = 0;
    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        struct Struct_ov024_021fed1c combatantIndices = gInitialEnemyGroupCombatantIndices_ov024_021fed1c;
        int memberCount = CollectEnemyGroupSlotCombatantIndices_ov000_0215ec80((int)targetSelector->pBattle_0_, combatantIndices.combatantIndices_0_, 8, i & 0xff, 1);
        if (memberCount <= 0) continue;
        short eligibleMemberCount = 0;
        for (int j = 0; j < memberCount; j++) {
            GameObject* enemy = GetCombatantByID((int)targetSelector->pBattle_0_, combatantIndices.combatantIndices_0_[j]);
            if (enemy == 0) continue;
            ModifiableCombatStats* currentStats = enemy->currentStats_;
            if (currentStats->primaryStats.defense >= 0xffff) continue;
            if (currentStats->defenseBuff < 2) eligibleMemberCount++;
        }
        if (eligibleMemberCount > 0) candidateGroupIndices.enemyGroupIndices_0_[candidateGroupCount++] = i;
    }
    if (candidateGroupCount <= 0) return 0;
    int position = NextRandomMax(&targetSelector->pBattle_0_->random_0_, candidateGroupCount);
    *count = CollectEnemyGroupSlotCombatantIndices_ov000_0215ec80((int)targetSelector->pBattle_0_, targetIndices, 8, candidateGroupIndices.enemyGroupIndices_0_[position] & 0xff, 1);
    return 1;
}
