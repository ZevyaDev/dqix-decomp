#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov000_02167c28_668 = 0x218 };
#else
enum { Enum_ov000_02167c28_668 = 0x29c };
#endif
#include "GameState/GameState.h"

extern "C" int GetEnemyLineupSlotFreeRadius_ov000_02167bb4(unsigned char* battleScene, int slotIndex);

// USA: PlaceEnemyInLineup_ov000_02167c28
extern "C" ARM int PlaceEnemyInLineup_ov000_02167c28(unsigned char* battleScene, int combatantIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
    if (!combatant) return -1;

    for (int i = 0; i < 8; i++) {
        int* enemyLineup = (int*)((char*)*(void**)(battleScene + Enum_ov000_02167c28_668) + 0x8000 + 0xde0);
        int slotCombatantIndex = enemyLineup[i] & 0xff;
        if (slotCombatantIndex == combatantIndex) {
            enemyLineup[i] = -1;
            break;
        }
    }

    int radius = ((Object3D*)((unsigned char*)combatant))->GetRadius();
    for (int i = 0; i < 8; i++) {
        if (GetEnemyLineupSlotFreeRadius_ov000_02167bb4(battleScene, i) < radius) continue;
        *(int*)((char*)*(void**)(battleScene + Enum_ov000_02167c28_668) + i * 4 + 0x8000 + 0xde0) = combatantIndex;
        return i;
    }
    return -1;
}
