#include <globaldefs.h>

struct Struct_ov003_0215e9a4 {
    char unknown_0_;
    signed char columnCount_1_;
    signed char rowCount_2_;
    char unknown_3_;
    short* pKeyIds_4_;
};

// USA: GetKeyIdAtGridPosition_ov003_0215e9a4
#pragma optimize_for_size off
extern "C" ARM int GetKeyIdAtGridPosition_ov003_0215e9a4(Struct_ov003_0215e9a4* keyGrid, int column, int row) {
    if (column < 0) goto fail;
    if (column >= keyGrid->columnCount_1_) goto fail;
    if (row < 0) goto fail;
    if (row >= keyGrid->rowCount_2_) goto fail;
    return (keyGrid->pKeyIds_4_ + keyGrid->columnCount_1_ * row)[column];
fail:
    return -1;
}
