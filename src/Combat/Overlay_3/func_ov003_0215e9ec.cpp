#include <globaldefs.h>

struct Struct_ov003_0215e9a4 {
    char unknown_0_;
    signed char columnCount_1_;
    signed char rowCount_2_;
    char unknown_3_;
    short* pKeyIds_4_;
};

struct Struct_ov003_0215e930 {
    char unknown_0_;
    signed char columnCount_1_;
    char unknown_2_;
    signed char cellCount_3_;
    short* pKeyIds_4_;
};

struct Struct_ov003_0215e824;

struct Struct_ov003_0215e9ec {
    char unknown_0_[0x10];
    short keyId_10_;
};

struct Struct_ov003_0215e8f4 {
    struct Struct_ov003_0215e9ec* pSelectedKey_0_;
    struct Struct_ov003_0215e824* pKeyList_4_;
    char unknown_8_[0x19];
    unsigned char unknown_21_;
};

extern "C" struct Struct_ov003_0215e9a4* GetActiveKeyGrid_ov003_0215e8f4(struct Struct_ov003_0215e8f4*);
extern "C" ARM int FindKeyGridPosition_ov003_0215e930(struct Struct_ov003_0215e930* keyGrid, short keyId, unsigned char* column, unsigned char* row);
extern "C" int GetKeyIdAtGridPosition_ov003_0215e9a4(struct Struct_ov003_0215e9a4*, int, int);
extern "C" struct Struct_ov003_0215e9ec* FindKeyById_ov003_0215e824(struct Struct_ov003_0215e824*, int);

// USA: MoveKeyboardSelection_ov003_0215e9ec
extern "C" ARM void MoveKeyboardSelection_ov003_0215e9ec(struct Struct_ov003_0215e8f4* keyboard, int columnStep, int rowStep) {
    struct Struct_ov003_0215e9a4* keyGrid = GetActiveKeyGrid_ov003_0215e8f4(keyboard);
    short selectedKeyId;
    signed char column;
    signed char row;
    unsigned char var4;
    int keyId;

    if (keyGrid == 0 || keyboard->pSelectedKey_0_ == 0) return;
    selectedKeyId = keyboard->pSelectedKey_0_->keyId_10_;
    if (FindKeyGridPosition_ov003_0215e930((struct Struct_ov003_0215e930*)keyGrid, selectedKeyId, (unsigned char*)&column, (unsigned char*)&row) != 0) return;

    var4 = keyboard->unknown_21_;
    column += columnStep;
    row += rowStep;
    keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
    if (row < 0) {
        row = 0;
        if (var4) row = keyGrid->rowCount_2_ - 1;
        columnStep = -1;
        rowStep = 0;
        if (keyId == -2) columnStep = 1;
    } else if (keyGrid->rowCount_2_ <= row) {
        row = keyGrid->rowCount_2_ - 1;
        if (var4) row = 0;
        columnStep = -1;
        rowStep = 0;
        if (keyId == -2) columnStep = 1;
    }

    keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
    if (rowStep != 0) {
        if (keyId == -2) {
            while (keyId < 0) {
                column++;
                if (keyGrid->columnCount_1_ <= column) break;
                keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
            }
            while (keyId < 0) {
                column--;
                if (column < 0) break;
                keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
            }
        } else {
            while (keyId < 0) {
                column--;
                if (column < 0) break;
                keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
            }
            while (keyId < 0) {
                column++;
                if (keyGrid->columnCount_1_ <= column) break;
                keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
            }
        }
    }

    var4 = 0;
    while (keyId < 0) {
        if (columnStep < 0) {
            column--;
            if (column < 0) column = keyGrid->columnCount_1_ - 1;
            keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
        } else if (columnStep > 0) {
            column++;
            if (keyGrid->columnCount_1_ <= column) column = var4;
            keyId = GetKeyIdAtGridPosition_ov003_0215e9a4(keyGrid, column, row);
        }
    }

    keyboard->pSelectedKey_0_ = FindKeyById_ov003_0215e824(keyboard->pKeyList_4_, keyId);
}
