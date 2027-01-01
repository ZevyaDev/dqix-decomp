#include <globaldefs.h>

struct Struct_ov025_021e1d54 {
    unsigned char adjacentCells_0_[6];
};

struct Struct_ov025_021e1d54_2 {
    unsigned char unknown_0_;
    unsigned char cellMark_1_;
    char unknown_2_[2];
    int isDisplaced_4_;
    unsigned char* pCombatant_8_;
};

extern "C" int GetCombatantCell_020493a4(unsigned char* combatant);
extern "C" void SetCombatantDestinationCell_020493b8(unsigned char* combatant, unsigned char cell);
extern "C" void ClearCellMark_ov025_021e169c(unsigned char* cellMap, int cellMark);
extern "C" void GetAdjacentCells_ov000_0216f82c(Struct_ov025_021e1d54* outAdjacentCells, const int* cell);
extern "C" void MarkCombatantCells_ov025_021e13e0(unsigned char* cellMap, Struct_ov025_021e1d54_2* combatantEntry);
extern "C" void __clear(void* arg0, int arg1);

static inline int inline_ov025_021e1d54(unsigned char arg0) {
    return arg0 >= 0xf2 ? 1 : 0;
}

// USA: PlanCombatantDestinationInOpenArea_ov025_021e1d54
extern "C" ARM void PlanCombatantDestinationInOpenArea_ov025_021e1d54(Struct_ov025_021e1d54_2* combatantEntry, unsigned char* cellMap) {
    Struct_ov025_021e1d54 adjacentCells;
    unsigned char freeCellCounts[6];
    Struct_ov025_021e1d54 adjacentCellNeighbors;
    Struct_ov025_021e1d54 adjacentCellsResult;
    int currentCell;
    Struct_ov025_021e1d54 adjacentCellNeighborsResult;
    int centerCell;
    currentCell = GetCombatantCell_020493a4(combatantEntry->pCombatant_8_);
    GetAdjacentCells_ov000_0216f82c(&adjacentCellsResult, &currentCell);
    adjacentCells = adjacentCellsResult;
    unsigned char freeAdjacentCellCount = 0;
    for (int i = 0; i < 6; i++) {
        if (adjacentCells.adjacentCells_0_[i] == 0xff) continue;
        if (inline_ov025_021e1d54(cellMap[adjacentCells.adjacentCells_0_[i]]) == 0) freeAdjacentCellCount++;
    }
    if (combatantEntry->isDisplaced_4_ == 0 && freeAdjacentCellCount >= 4) return;
    __clear(freeCellCounts, 6);
    int highestFreeCellCount = 0;
    int destinationCell = 0xff;
    for (int i = 0; i < 6; i++) {
        int adjacentCell = adjacentCells.adjacentCells_0_[i];
        if (adjacentCell == 0xff) continue;
        centerCell = adjacentCell;
        GetAdjacentCells_ov000_0216f82c(&adjacentCellNeighborsResult, &centerCell);
        adjacentCellNeighbors = adjacentCellNeighborsResult;
        for (int j = 0; j < 6; j++) {
            int neighborCell = adjacentCellNeighbors.adjacentCells_0_[j];
            if (neighborCell == 0xff) continue;
            if (inline_ov025_021e1d54(cellMap[neighborCell]) != 0) continue;
            freeCellCounts[i]++;
            if (highestFreeCellCount < freeCellCounts[i]) {
                highestFreeCellCount = freeCellCounts[i];
                destinationCell = neighborCell;
            }
        }
    }
    if (destinationCell >= 0x51) return;
    if (freeAdjacentCellCount < highestFreeCellCount || combatantEntry->isDisplaced_4_ != 0) {
        ClearCellMark_ov025_021e169c(cellMap, combatantEntry->cellMark_1_);
        if (destinationCell < 0x51) {
            MarkCombatantCells_ov025_021e13e0(cellMap, combatantEntry);
        }
        SetCombatantDestinationCell_020493b8(combatantEntry->pCombatant_8_, destinationCell);
    }
}
