#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" int CollectEnemyActionTargets_ov000_02154a04(int battle, int actorIndex, int actionId, int targetIndices);

struct Struct_0208a91c {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 5;
    unsigned int actionSelectorIndex_10_5_ : 3;
    unsigned int unknown_11_0_ : 24;
};

struct Struct_020f10b0 {
    int handlerAddress_0_;
    int objectOffsetAndVirtualBit_4_;
};
extern struct Struct_020f10b0 gEnemyActionSelectMethods_020f10b0[];

typedef int (*Type_0208a91c)(void*, int, int*, int);

// USA: ChooseEnemyAction_0208a91c
extern "C" ARM int ChooseEnemyAction_0208a91c(int* actionChooser, int battle, int combatantIndex, int* targetCount, int targetIndices) {
    GameState* gameState = GameState::GetInstance();
    GameObject* enemy = GetEnemyByIndex_0200fea4(gameState, combatantIndex);
    struct Struct_0208a91c* battleData = *(struct Struct_0208a91c**)((char*)enemy + 0x148);
    *actionChooser = battle;
    int selectorIndex = battleData->actionSelectorIndex_10_5_;
    if (selectorIndex >= 8) {
        *targetCount = CollectEnemyActionTargets_ov000_02154a04(*actionChooser, combatantIndex, 2, targetIndices);
        return 2;
    } else {
        struct Struct_020f10b0* selectMethod = &gEnemyActionSelectMethods_020f10b0[selectorIndex];
        int objectOffsetAndVirtualBit = selectMethod->objectOffsetAndVirtualBit_4_;
        void* adjustedThis = (char*)actionChooser + (objectOffsetAndVirtualBit >> 1);
        Type_0208a91c selectFunction;
        if (objectOffsetAndVirtualBit & 1) {
            void* virtualTable = *(void**)adjustedThis;
            selectFunction = *(Type_0208a91c*)((char*)virtualTable + selectMethod->handlerAddress_0_);
        } else {
            selectFunction = (Type_0208a91c)selectMethod->handlerAddress_0_;
        }
        return selectFunction(adjustedThis, combatantIndex, targetCount, targetIndices);
    }
}
