#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void func_020c9be0(void);

// USA: SetPathfinderBlockedCells_ov025_021e2114
extern "C" ARM void SetPathfinderBlockedCells_ov025_021e2114(unsigned char* pathfinder, void* blockedCells, int blockedCellCount) {
    if (blockedCellCount > 0xc) {
        func_020c9be0();
    }
    memcpy(pathfinder+8, blockedCells, blockedCellCount);
    pathfinder[0x14] = (unsigned char)blockedCellCount;
}
