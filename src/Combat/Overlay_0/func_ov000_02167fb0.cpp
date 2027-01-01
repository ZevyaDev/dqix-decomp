#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/FormationPosition.h"

#if defined(jpn)
#define data_ov000_02183198 data_ov000_02184244
#define data_ov000_021831d8 data_ov000_02184284
#define data_ov000_021830d8 data_ov000_02184184
#endif
extern "C" int CollectCombatantIndices_ov000_02153e40(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" void SetVector3fixComponents_ov000_02167b54(int* vec, int x, int y, int z);
extern "C" int GetCombatantCell_020493a4(unsigned char* combatant);
extern "C" void SetCombatantCell_02049390(unsigned char* combatant, unsigned char cell);
extern "C" void SetCombatantCellPosition_02049bd4(unsigned char* combatant, int* cellPosition);
extern "C" void SetCombatantCellFacing_02049c60(unsigned char* combatant, int* rotation);

struct Struct_ov000_021830d8 { int coordinates_0_[3]; };
extern struct Struct_ov000_021830d8 data_ov000_021830d8;
extern int data_ov000_02183198[16];
extern int data_ov000_021831d8[16];

struct Struct_ov000_02167fb0 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    void* pBattle_29c_;
};

// USA: AssignFreeCellToCombatant_ov000_02167fb0
extern "C" ARM void AssignFreeCellToCombatant_ov000_02167fb0(struct Struct_ov000_02167fb0* battleScene, GameObject* combatant) {
    if (combatant == NULL) {
        return;
    }
    GameState* gameState = GameState::GetInstance();
    short combatantIndices[0x10];
    int combatantCount = CollectCombatantIndices_ov000_02153e40(battleScene->pBattle_29c_, combatantIndices, 0x10, 0);
    int facingRotation[3];
    int* candidateCells;
    int isPartyMember = (combatant->obj3D_.unknown_4_ >= 0 && combatant->obj3D_.unknown_4_ <= 3) ? 1 : 0;
    if (isPartyMember) {
        candidateCells = data_ov000_02183198;
        SetVector3fixComponents_ov000_02167b54(facingRotation, 0, 0x3244, 0);
    } else {
        int isEnemy = (combatant->obj3D_.unknown_4_ >= 0xc0 && combatant->obj3D_.unknown_4_ <= 0xc7) ? 1 : 0;
        if (!isEnemy) {
            return;
        }
        candidateCells = data_ov000_021831d8;
        SetVector3fixComponents_ov000_02167b54(facingRotation, 0, 0, 0);
    }
    for (int i = 0; i < 0x10; i++) {
        int cell = candidateCells[i];
        int isOccupied = 0;
        for (int j = 0; j < combatantCount; j++) {
            GameObject* otherCombatant = gameState->GetCombatantByIndex(combatantIndices[j]);
            if (otherCombatant != NULL && cell == GetCombatantCell_020493a4((unsigned char*)otherCombatant)) {
                isOccupied = 1;
                break;
            }
        }
        if (!isOccupied) {
            struct CellPosition_02048cf0 cellCoordinates = GetCellPosition_ov000_0216f74c(&cell);
            SetCombatantCell_02049390((unsigned char*)combatant, cell & 0xff);
            struct Struct_ov000_021830d8 cellPosition = data_ov000_021830d8;
            cellPosition.coordinates_0_[0] = cellCoordinates.x_0_;
            cellPosition.coordinates_0_[2] = cellCoordinates.z_4_;
            SetCombatantCellPosition_02049bd4((unsigned char*)combatant, cellPosition.coordinates_0_);
            SetCombatantCellFacing_02049c60((unsigned char*)combatant, facingRotation);
            return;
        }
    }
}
