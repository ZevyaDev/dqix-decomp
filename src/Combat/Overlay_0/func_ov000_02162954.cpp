#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x7c8
#else
#define REGION_OFFSET_0 0x5d8
#endif

#include "GameState/GameState.h"

extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" int CollectActionTargetIndices_ov000_02162908(void* battleScene, int actionIndex, int* outTargetIndices);
extern "C" int CollectEffectSlotsByEffectId_02058680(char* effectManager, int effectId, void** outSlots, int maxCount);

// USA: IsDeathAnimationPlaying_ov000_02162954
extern "C" ARM int IsDeathAnimationPlaying_ov000_02162954(void* battleScene) {
    GameState* gameState = GameState::GetInstance();
    void* effectManager = GetEffectManager_02057924(gameState);
    int actionIndex = *(int*)((char*)battleScene + 0x5000 + REGION_OFFSET_0);
    int targetIndices[12];
    int targetCount = CollectActionTargetIndices_ov000_02162908(battleScene, actionIndex, targetIndices);
    int targetSlot = 0;
    while (targetSlot < targetCount) {
        GameObject* target = gameState->GetCombatantByIndex(targetIndices[targetSlot]);
        if (target != NULL) {
            if (*((unsigned char*)target + 0xbe) == 4) {
                return 1;
            }
        }
        targetSlot++;
    }
    return CollectEffectSlotsByEffectId_02058680((char*)effectManager, 2, NULL, 0) > 0;
}
