#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int IsCombatantOnBattlefield_02049ee8(unsigned char* combatant);

#if defined(jpn)
enum { Enum_ov000_02167bb4_668 = 0x218 };
#else
enum { Enum_ov000_02167bb4_668 = 0x29c };
#endif

// USA: GetEnemyLineupSlotFreeRadius_ov000_02167bb4
extern "C" ARM int GetEnemyLineupSlotFreeRadius_ov000_02167bb4(unsigned char* battleScene, int slotIndex) {
    GameState* gameState = GameState::GetInstance();
    void* battle = *(void**)(battleScene + Enum_ov000_02167bb4_668);
    int combatantIndex = *(int*)((char*)battle + slotIndex * 4 + 0x8000 + 0xde0) & 0xff;
    GameObject* combatant = gameState->GetCombatantByIndex(combatantIndex);
    int isSlotTaken = combatant ? (IsCombatantOnBattlefield_02049ee8((unsigned char*)combatant) != 0) : 0;
    if (isSlotTaken) return 0;
    if (slotIndex < 0 || slotIndex >= 8) return 0;
    return 0x7fffffff;
}
