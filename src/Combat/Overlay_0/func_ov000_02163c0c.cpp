#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);

// USA: IsMortamorClaw_ov000_02163c0c
#pragma optimize_for_size off
extern "C" ARM int IsMortamorClaw_ov000_02163c0c(void* battleScene, int combatantIndex) {
    GameState* gameState = GameState::GetInstance();
    int isEnemyIndex = (combatantIndex >= 0xc0 && combatantIndex <= 0xc7);
    GameObject* enemy;
    int leftClawMonsterId;
    short monsterId;
    if (!isEnemyIndex) goto fail;
    enemy = GetEnemyByIndex_0200fea4(gameState, combatantIndex);
    if (!enemy) goto fail;
    leftClawMonsterId = 0x1fd;
    monsterId = enemy->obj3D_.unknown_2_;
    if (monsterId == leftClawMonsterId || monsterId == leftClawMonsterId + 1 || (unsigned int)(monsterId - 0x308) <= 3) return 1;
fail:
    return 0;
}
