#include <globaldefs.h>

struct Struct_ov003_0215e898_2 {
    unsigned char layoutMask_0_;
    signed char columnCount_1_;
    signed char rowCount_2_;
    signed char cellCount_3_;
    int pKeyIds_4_;
};

struct Struct_ov003_0215e898 {
    char unknown_0_[8];
    struct Struct_ov003_0215e898_2* pKeyGrids_8_;
    short keyGridCapacity_c_;
    short keyGridCount_e_;
};

// USA: AddKeyGrid_ov003_0215e898
extern "C" ARM void AddKeyGrid_ov003_0215e898(struct Struct_ov003_0215e898* keyList, struct Struct_ov003_0215e898_2* keyGrid) {
    struct Struct_ov003_0215e898_2* newKeyGrid;
    if (keyList->pKeyGrids_8_ == 0) {
        return;
    }
    if (keyList->keyGridCapacity_c_ <= keyList->keyGridCount_e_) {
        return;
    }
    newKeyGrid = &keyList->pKeyGrids_8_[keyList->keyGridCount_e_];
    newKeyGrid->layoutMask_0_ = keyGrid->layoutMask_0_;
    newKeyGrid->columnCount_1_ = keyGrid->columnCount_1_;
    newKeyGrid->rowCount_2_ = keyGrid->rowCount_2_;
    newKeyGrid->cellCount_3_ = keyGrid->cellCount_3_;
    newKeyGrid->pKeyIds_4_ = keyGrid->pKeyIds_4_;
    keyList->keyGridCount_e_ = keyList->keyGridCount_e_ + 1;
}
