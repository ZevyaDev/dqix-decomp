#include <globaldefs.h>
#include "Util/Random.h"
#include "std_library_functions.h"


struct Struct_0209b448_3 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 3;
    unsigned int unknown_1_7_ : 3;
    unsigned int oneKindWeight_2_2_ : 3;
    unsigned int twoKindsWeight_2_5_ : 3;
    unsigned int threeKindsWeight_3_0_ : 3;
    unsigned int unknown_3_3_ : 5;
    int unknown_4_;
};

struct Struct_0209b448_4 {
    unsigned int monsterId_0_0_ : 12;
    unsigned int weight_1_4_ : 3;
    unsigned int minCount_1_7_ : 3;
    unsigned int maxCount_2_2_ : 3;
    unsigned int unknown_2_5_ : 11;
};

struct Struct_0209b448_5 {
    unsigned short groupId_0_;
    unsigned short unknown_2_;
    struct Struct_0209b448_3 fieldMonsters_4_[6];
    struct Struct_0209b448_4 extraMonsters_34_[6];
};

struct FieldEncounterGroup_02073ec4_3 {
    unsigned short groupId_0_;
    unsigned short unknown_2_;
    unsigned int unknown_4_0_ : 10;
    unsigned int maxMonsterCount_5_2_ : 3;
    unsigned int unknown_5_5_ : 19;
    unsigned char unknown_8_[0x18];
};

struct FieldEncounterGroupList_02073ec4_2 {
    struct FieldEncounterGroup_02073ec4_3 unknown_0_[6];
    int groupCount_c0_;
};

struct Struct_0209b448 {
#if defined(jpn)
    unsigned char unknown_0_[0x5c];
#else
    unsigned char unknown1_0_[0x60];
#endif
    struct FieldEncounterGroupList_02073ec4_2 fieldEncounterGroups_60_;
};

struct Struct_0209b448_2 {
    short monsterIds_0_[3];
    short monsterCounts_6_[3];
};

extern "C" struct Struct_0209b448_3* FindBattleEncounterFieldMonsterByIndex_0209b944(struct Struct_0209b448_5* groups, int entryIndex, int groupId, int* outGroupIndex);
extern "C" struct FieldEncounterGroup_02073ec4_3* FindFieldEncounterGroup_0209bd94(struct FieldEncounterGroupList_02073ec4_2* groups, int groupId);

extern const int gEncounterMonsterSlotOrders_020e8e74[6][3];

// USA: PickBattleEncounterExtraMonsters_0209b448
extern "C" ARM void PickBattleEncounterExtraMonsters_0209b448(struct Struct_0209b448_5* battleEncounterGroups, int groupId, struct Struct_0209b448_2* drawnMonsters, struct Struct_0209b448* activeZone) {
    int kindIndex;
    int previousCount;
    int reduceStep;
    int excessCount;
    int maxMonsterCount;
    int cumulativeWeight;
    int thirdPickIndex;
    int secondPickIndex;
    int firstPickIndex;
    int weightIndex;
    int kindWeightSum;
    int roll;
    int kindRoll;
    int kindCount;
    int groupIndex;
    struct FieldEncounterGroup_02073ec4_3* fieldGroup;
    struct Struct_0209b448_4* extraMonster;
    int firstCountRange;
    int secondCountRange;
    int thirdCountRange;
    int weightSum;
    struct Struct_0209b448_3* monsterEntry;
    struct Random* random;

    random = GetBTRandom();
    kindCount = 1;
    groupIndex = 0;
    monsterEntry = FindBattleEncounterFieldMonsterByIndex_0209b944(battleEncounterGroups, 0, groupId, &groupIndex);
    if (monsterEntry == NULL) {
        kindCount = 1;
        drawnMonsters->monsterCounts_6_[0] = 1;
        drawnMonsters->monsterIds_0_[0] = 0x10;
    } else {
        kindWeightSum = monsterEntry->oneKindWeight_2_2_ + monsterEntry->twoKindsWeight_2_5_ + monsterEntry->threeKindsWeight_3_0_;
        kindRoll = rand() % kindWeightSum + 1;
        if (kindRoll <= monsterEntry->oneKindWeight_2_2_) {
            kindCount = 1;
        } else if (kindRoll <= monsterEntry->oneKindWeight_2_2_ + monsterEntry->twoKindsWeight_2_5_) {
            kindCount = 2;
        } else if (kindRoll <= monsterEntry->oneKindWeight_2_2_ + monsterEntry->twoKindsWeight_2_5_ + monsterEntry->threeKindsWeight_3_0_) {
            kindCount = 3;
        }
        weightSum = 0;
        for (weightIndex = 0; weightIndex < 6; weightIndex++) {
            extraMonster = &battleEncounterGroups[groupIndex].extraMonsters_34_[weightIndex];
            weightSum += extraMonster->weight_1_4_;
        }
        if (weightSum == 0) {
            kindCount = 1;
            drawnMonsters->monsterCounts_6_[0] = 1;
            drawnMonsters->monsterIds_0_[0] = 0x10;
        } else {
            roll = rand() % weightSum + 1;
            cumulativeWeight = 0;
            for (firstPickIndex = 0; firstPickIndex < 6; firstPickIndex++) {
                extraMonster = &battleEncounterGroups[groupIndex].extraMonsters_34_[firstPickIndex];
                cumulativeWeight += extraMonster->weight_1_4_;
                if (roll <= cumulativeWeight) {
                    break;
                }
            }
            drawnMonsters->monsterIds_0_[0] = extraMonster->monsterId_0_0_;
            firstCountRange = extraMonster->maxCount_2_2_ - extraMonster->minCount_1_7_;
            drawnMonsters->monsterCounts_6_[0] = rand() % (firstCountRange + 1) + extraMonster->minCount_1_7_;
            if (kindCount != 1) {
                roll = rand() % weightSum + 1;
                cumulativeWeight = 0;
                for (secondPickIndex = 0; secondPickIndex < 6; secondPickIndex++) {
                    extraMonster = &battleEncounterGroups[groupIndex].extraMonsters_34_[secondPickIndex];
                    cumulativeWeight += extraMonster->weight_1_4_;
                    if (roll <= cumulativeWeight) {
                        break;
                    }
                }
                drawnMonsters->monsterIds_0_[1] = extraMonster->monsterId_0_0_;
                secondCountRange = extraMonster->maxCount_2_2_ - extraMonster->minCount_1_7_;
                drawnMonsters->monsterCounts_6_[1] = rand() % (secondCountRange + 1) + extraMonster->minCount_1_7_;
                if (kindCount != 2) {
                    roll = rand() % weightSum + 1;
                    cumulativeWeight = 0;
                    for (thirdPickIndex = 0; thirdPickIndex < 6; thirdPickIndex++) {
                        extraMonster = &battleEncounterGroups[groupIndex].extraMonsters_34_[thirdPickIndex];
                        cumulativeWeight += extraMonster->weight_1_4_;
                        if (roll <= cumulativeWeight) {
                            break;
                        }
                    }
                    drawnMonsters->monsterIds_0_[2] = extraMonster->monsterId_0_0_;
                    thirdCountRange = extraMonster->maxCount_2_2_ - extraMonster->minCount_1_7_;
                    drawnMonsters->monsterCounts_6_[2] = rand() % (thirdCountRange + 1) + extraMonster->minCount_1_7_;
                }
            }
        }
    }

    fieldGroup = FindFieldEncounterGroup_0209bd94(&activeZone->fieldEncounterGroups_60_, groupId);
    if (fieldGroup != NULL) {
        maxMonsterCount = fieldGroup->maxMonsterCount_5_2_;
    } else {
        maxMonsterCount = 5;
    }
    excessCount = drawnMonsters->monsterCounts_6_[0] + drawnMonsters->monsterCounts_6_[1] + drawnMonsters->monsterCounts_6_[2] - maxMonsterCount;
    if (excessCount > 0) {
        reduceStep = excessCount / 3;
        if (reduceStep == 0) {
            reduceStep = 1;
        }
        kindIndex = 0;
        while (excessCount > 0) {
            previousCount = drawnMonsters->monsterCounts_6_[kindIndex];
            drawnMonsters->monsterCounts_6_[kindIndex] -= reduceStep;
            if (drawnMonsters->monsterCounts_6_[kindIndex] < 0) {
                drawnMonsters->monsterCounts_6_[kindIndex] = 0;
            }
            if (kindIndex == 0 && drawnMonsters->monsterCounts_6_[kindIndex] == 0) {
                drawnMonsters->monsterCounts_6_[kindIndex] = 1;
            }
            excessCount -= previousCount - drawnMonsters->monsterCounts_6_[kindIndex];
            kindIndex++;
            if (kindIndex >= 3) {
                kindIndex = 0;
            }
        }
    }

    if (kindCount == 2) {
        if (NextRandomMax(random, 2) != 0) {
            short savedId = drawnMonsters->monsterIds_0_[0];
            short savedCount = drawnMonsters->monsterCounts_6_[0];
            drawnMonsters->monsterIds_0_[0] = drawnMonsters->monsterIds_0_[1];
            drawnMonsters->monsterCounts_6_[0] = drawnMonsters->monsterCounts_6_[1];
            drawnMonsters->monsterIds_0_[1] = savedId;
            drawnMonsters->monsterCounts_6_[1] = savedCount;
        }
    } else if (kindCount == 3) {
        struct Struct_0209b448_2 original;
        int orderIndex = NextRandomMax(random, 6);
        original = *drawnMonsters;
        drawnMonsters->monsterIds_0_[gEncounterMonsterSlotOrders_020e8e74[orderIndex][0]] = original.monsterIds_0_[0];
        drawnMonsters->monsterCounts_6_[gEncounterMonsterSlotOrders_020e8e74[orderIndex][0]] = original.monsterCounts_6_[0];
        drawnMonsters->monsterIds_0_[gEncounterMonsterSlotOrders_020e8e74[orderIndex][1]] = original.monsterIds_0_[1];
        drawnMonsters->monsterCounts_6_[gEncounterMonsterSlotOrders_020e8e74[orderIndex][1]] = original.monsterCounts_6_[1];
        drawnMonsters->monsterIds_0_[gEncounterMonsterSlotOrders_020e8e74[orderIndex][2]] = original.monsterIds_0_[2];
        drawnMonsters->monsterCounts_6_[gEncounterMonsterSlotOrders_020e8e74[orderIndex][2]] = original.monsterCounts_6_[2];
    }
}
