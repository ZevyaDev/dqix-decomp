#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" int CollectEnemyCombatantIndices_ov000_0215eb1c(struct Random* battle, short* indices, int maxCount, int filterFlags);
extern "C" int GetCombatantCell_020493a4(unsigned char* combatant);
extern "C" void SetCombatantCell_02049390(unsigned char* combatant, unsigned char cell);
extern "C" void SetCombatantCellPosition_02049bd4(unsigned char* combatant, int* cellPosition);
extern "C" void SetCombatantCellFacing_02049c60(unsigned char* combatant, int* rotation);
extern "C" void __clear(void* arg0, int arg1);

struct CellPosition_02048cf0 { int x_0_; int z_4_; };
extern "C" struct CellPosition_02048cf0 GetCellPosition_ov000_0216f74c(int* cell);

extern unsigned char gDefaultEnemyCellsByCount_ov000_02183118[][8];
struct Struct_ov000_021830cc { unsigned int components_0_[3]; };
extern struct Struct_ov000_021830cc gInitialCombatantCellPosition_ov000_021830cc;

// USA: PlaceEnemiesInFormation_ov000_02167cd4
extern "C" ARM void PlaceEnemiesInFormation_ov000_02167cd4(unsigned char* battleScene) {
    GameState* gameState = GameState::GetInstance();
    GetResources_0200fb8c((int*)gameState);
#if defined(jpn)
    struct Random* battle = *(struct Random**)(battleScene + 0x218);
#else
    struct Random* battle = *(struct Random**)(battleScene + 0x29c);
#endif
    short combatantIndices[8];
    int enemyCount = CollectEnemyCombatantIndices_ov000_0215eb1c(battle, combatantIndices, 8, 0);
    int i = 0;
    while (i < enemyCount) {
        GameObject* combatant = gameState->GetCombatantByIndex(combatantIndices[i]);
        if (combatant != 0) {
            int cell = gDefaultEnemyCellsByCount_ov000_02183118[enemyCount - 1][i];
            if (GetCombatantCell_020493a4((unsigned char*)combatant) != 0xff) {
                cell = GetCombatantCell_020493a4((unsigned char*)combatant);
            }
            struct CellPosition_02048cf0 cellPosition = GetCellPosition_ov000_0216f74c(&cell);
            struct Struct_ov000_021830cc position = gInitialCombatantCellPosition_ov000_021830cc;
            position.components_0_[0] = cellPosition.x_0_;
            position.components_0_[2] = cellPosition.z_4_;
            int facingRotation[3];
            __clear(facingRotation, 0xc);
            SetCombatantCell_02049390((unsigned char*)combatant, (unsigned char)(cell & 0xff));
            SetCombatantCellPosition_02049bd4((unsigned char*)combatant, (int*)&position);
            SetCombatantCellFacing_02049c60((unsigned char*)combatant, facingRotation);
        }
        i++;
    }
}
