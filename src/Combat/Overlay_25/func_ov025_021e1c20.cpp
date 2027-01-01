#include <globaldefs.h>

struct Struct_ov025_021e1c20 {
    unsigned char adjacentCells_0_[6];
};

struct Struct_ov025_021e1c20_2 {
    unsigned char combatantIndex_0_;
    unsigned char unknown_1_;
    char unknown_2_[2];
    int isDisplaced_4_;
    unsigned char* pCombatant_8_;
};

extern "C" void GetAdjacentCells_ov000_0216f82c(Struct_ov025_021e1c20* outAdjacentCells, const int* cell);
extern "C" int GetCombatantCell_020493a4(unsigned char*);
extern "C" int GetCombatantReservedCell_020493ec(unsigned char*);
extern "C" void SetCombatantReservedCell_020493dc(unsigned char*, unsigned char);

// USA: BlockCellsTowardTargetAndDisplaceOthers_ov025_021e1c20
extern "C" ARM void BlockCellsTowardTargetAndDisplaceOthers_ov025_021e1c20(int cell, unsigned char* cellMap, unsigned char* targetDistances, int wantedDistance, Struct_ov025_021e1c20_2* combatants, int combatantCount, unsigned char* combatantEntry) {
    unsigned char innerCells[8];
    int centerCell = cell;
    Struct_ov025_021e1c20 adjacentCellsResult;
    Struct_ov025_021e1c20 adjacentCells;
    int i;
    int j;
    int k;
    int occupiedCell;
    unsigned char adjacentCell;
    int innerCellCount;
    unsigned int blockedCell;
    innerCellCount = 0;
    GetAdjacentCells_ov000_0216f82c(&adjacentCellsResult, &centerCell);
    adjacentCells = adjacentCellsResult;
    for (i = 0; i < 6; i++) {
        adjacentCell = adjacentCells.adjacentCells_0_[i];
        if (adjacentCell != 0xff && targetDistances[adjacentCell] == wantedDistance - 1) {
            innerCells[innerCellCount] = adjacentCell;
            innerCellCount++;
        }
    }
    for (j = 0; j < innerCellCount; j++) {
        blockedCell = innerCells[j];
        if (blockedCell < 0x51) {
            cellMap[blockedCell] = 0xff;
        }
        for (k = 0; k < combatantCount; k++) {
            if (*combatantEntry != combatants[k].combatantIndex_0_) {
                occupiedCell = GetCombatantReservedCell_020493ec(combatants[k].pCombatant_8_);
                if (occupiedCell >= 0x51) {
                    occupiedCell = GetCombatantCell_020493a4(combatants[k].pCombatant_8_);
                }
                if (occupiedCell == blockedCell) {
                    combatants[k].isDisplaced_4_ = 1;
                    SetCombatantReservedCell_020493dc(combatants[k].pCombatant_8_, 0xff);
                }
            }
        }
    }
}
