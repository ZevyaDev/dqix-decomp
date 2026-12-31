#include <globaldefs.h>

struct Struct_ov003_0215e930 {
    char unknown_0_;
    signed char columnCount_1_;
    char unknown_2_;
    signed char cellCount_3_;
    short* pKeyIds_4_;
};

// USA: FindKeyGridPosition_ov003_0215e930
extern "C" ARM int FindKeyGridPosition_ov003_0215e930(struct Struct_ov003_0215e930* keyGrid, short keyId, unsigned char* column, unsigned char* row) {
    signed char cellCount = keyGrid->cellCount_3_;
    short* cellKeyId = keyGrid->pKeyIds_4_;
    short i;
    for (i = 0; i < cellCount; i++, cellKeyId++) {
        if (*cellKeyId == keyId) {
            *column = i % keyGrid->columnCount_1_;
            *row = i / keyGrid->columnCount_1_;
            return 0;
        }
    }
    return 1;
}
