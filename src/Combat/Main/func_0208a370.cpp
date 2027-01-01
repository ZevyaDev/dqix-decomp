#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"
struct Struct_0208a370_3 { Random* pBattle_0_; };
struct Struct_0208a370 { char unknown_0_[0x18]; unsigned short actionIds_18_[6]; };
struct Struct_0208a370_2 { char unknown_0_[0x148]; Struct_0208a370* pMonsterBattleData_148_; };
extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState*, int);
extern "C" int TryChooseEnemyActionSlot_0208a03c(Struct_0208a370_3*, unsigned char, int, int*, int);
extern "C" int CollectEnemyActionTargets_ov000_02154a04(Random*, int, int, int);
extern unsigned char gEnemyActionSlotWeights_020e8caa[];
// USA: ChooseWeightedEnemyAction_0208a370
extern "C" ARM int ChooseWeightedEnemyAction_0208a370(Struct_0208a370_3* actionChooser, int weightRow, int actorIndex, int* targetCount, int targetIndices) {
    unsigned char* slotWeights;
    int i;
    Struct_0208a370* monsterBattleData;
    int j;
    monsterBattleData = ((Struct_0208a370_2*)GetEnemyByIndex_0200fea4(GameState::GetInstance(), actorIndex))->pMonsterBattleData_148_;
    slotWeights = gEnemyActionSlotWeights_020e8caa + weightRow * 6;
    int roll = NextRandomMax(actionChooser->pBattle_0_, 256) + 1;
    for (i = 0; i < 6; i++) {
        if (slotWeights[i] >= roll) break;
        roll -= slotWeights[i];
    }
    if (i >= 6) i = 5;
    if (TryChooseEnemyActionSlot_0208a03c(actionChooser, (unsigned char)i, actorIndex, targetCount, targetIndices)) return monsterBattleData->actionIds_18_[i];
    for (j = i; --j >= 0; ) {
        if (TryChooseEnemyActionSlot_0208a03c(actionChooser, (unsigned char)j, actorIndex, targetCount, targetIndices)) return monsterBattleData->actionIds_18_[j];
    }
    for (; ++i < 6; ) {
        if (TryChooseEnemyActionSlot_0208a03c(actionChooser, (unsigned char)i, actorIndex, targetCount, targetIndices)) return monsterBattleData->actionIds_18_[i];
    }
    *targetCount = 0;
    *targetCount = CollectEnemyActionTargets_ov000_02154a04(actionChooser->pBattle_0_, actorIndex, 2, targetIndices);
    return 2;
}
