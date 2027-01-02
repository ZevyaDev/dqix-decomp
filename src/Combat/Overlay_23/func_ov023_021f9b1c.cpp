#include <globaldefs.h>

// USA: ResetMenuGridCells_ov023_021f9b1c
extern "C" ARM void ResetMenuGridCells_ov023_021f9b1c(char* grid) {
    *(short*)(grid + 0x24) = 0;
    *(short*)(grid + 0x26) = 0;
    *(int*)(grid + 0x20) = 0;
}
