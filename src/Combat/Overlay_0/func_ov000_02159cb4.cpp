#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x144
#define REGION_OFFSET_1 0x8b8
#else
#define REGION_OFFSET_0 0x150
#define REGION_OFFSET_1 0x950
#endif

#include "GameState/GameState.h"

extern short gCoupDeGraceActionByVocationTable_ov000_02182d54;
extern short data_ov000_02182d56[];

// USA: GetVocationCoupDeGraceAction_ov000_02159cb4
extern "C" ARM int GetVocationCoupDeGraceAction_ov000_02159cb4(void* battle, int combatantIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* member = GetPartyMemberBaseByIndex_0200ff1c(gameState, combatantIndex);
    if (!member) return 0;

    int entryIndex = 0;
    while (*(short*)((char*)&gCoupDeGraceActionByVocationTable_ov000_02182d54 + entryIndex * 4) != -1) {
        void* memberData = *(void**)((char*)member + REGION_OFFSET_0);
        short entryVocation = *(short*)((char*)&gCoupDeGraceActionByVocationTable_ov000_02182d54 + entryIndex * 4);
        if (entryVocation == *(int*)((char*)memberData + REGION_OFFSET_1)) {
            return data_ov000_02182d56[entryIndex * 2];
        }
        entryIndex++;
    }
    return 0;
}
