#include <globaldefs.h>

// USA: ClearCellMark_ov025_021e169c
extern "C" ARM void ClearCellMark_ov025_021e169c(unsigned char* cellMap, int cellMark) {
    for (int i = 0; i < 0x51; i++) {
        if (*cellMap == cellMark) {
            *cellMap = 0;
        }
        cellMap++;
    }
}
