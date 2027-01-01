#include <globaldefs.h>

struct Struct_ov025_021e161c {
    unsigned char cells_0_[6];
};

extern "C" void GetAdjacentCells_ov000_0216f82c(Struct_ov025_021e161c* outAdjacentCells, const int* cell);

// USA: FindAdjacentCellAtDistance_ov025_021e161c
extern "C" ARM int FindAdjacentCellAtDistance_ov025_021e161c(int cell, int targetCell, unsigned char* cellDistances, int wantedDistance) {
    Struct_ov025_021e161c adjacentCellsCopy;
    Struct_ov025_021e161c adjacentCells;
    GetAdjacentCells_ov000_0216f82c(&adjacentCells, &cell);
    adjacentCellsCopy = adjacentCells;
    for (int i = 0; i < 6; i++) {
        unsigned char adjacentCell = adjacentCellsCopy.cells_0_[i];
        if (adjacentCell == 0xff) {
            continue;
        }
        if (wantedDistance == cellDistances[adjacentCell]) {
            return adjacentCell;
        }
    }
    return cell;
}
