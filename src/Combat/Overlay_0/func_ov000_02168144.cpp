#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/FormationPosition.h"

extern "C" int CollectCombatantIndices_ov000_02153e40(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" int GetCombatantCell_020493a4(unsigned char* combatant);
extern "C" void SetCombatantCellPosition_02049bd4(unsigned char* combatant, int* cellPosition);

struct Struct_ov000_021830f0 { unsigned int coordinates_0_[3]; };
extern struct Struct_ov000_021830f0 gInitialCombatantCellPosition_ov000_021830f0;

static inline CellPosition_02048cf0 inline_02048e2c_2(const int& arg0) {
    return GetCellPosition_ov000_0216f74c(const_cast<int*>(&arg0));
}

// USA: SetCombatantCellPositions_ov000_02168144
extern "C" ARM void SetCombatantCellPositions_ov000_02168144(unsigned char* battleScene) {
    GameState* gameState = GameState::GetInstance();
    short combatantIndices[12];
#if defined(jpn)
    enum { Enum_ov000_02168144_668 = 0x218 };
#else
    enum { Enum_ov000_02168144_668 = 0x29c };
#endif
    int combatantCount = CollectCombatantIndices_ov000_02153e40(*(void**)(battleScene + Enum_ov000_02168144_668), combatantIndices, 0xc, 0);
    int i;
    for (i = 0; i < combatantCount; i++) {
        GameObject* combatant = gameState->GetCombatantByIndex(combatantIndices[i]);
        if (combatant != 0) {
            CellPosition_02048cf0 cellCoordinates = inline_02048e2c_2(GetCombatantCell_020493a4((unsigned char*)combatant));
            struct Struct_ov000_021830f0 cellPosition = gInitialCombatantCellPosition_ov000_021830f0;
            cellPosition.coordinates_0_[0] = cellCoordinates.x_0_;
            cellPosition.coordinates_0_[2] = cellCoordinates.z_4_;
            SetCombatantCellPosition_02049bd4((unsigned char*)combatant, (int*)&cellPosition);
        }
    }
}
