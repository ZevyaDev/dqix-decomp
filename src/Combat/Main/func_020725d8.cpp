#include <globaldefs.h>

struct Struct_020725d8_2 {
    signed short shopId_0_;
    char unknown_2_[0x2a];
};

struct Struct_020725d8 {
    struct Struct_020725d8_2* pShopRecords_0_;
    short recordCapacity_4_;
};

// USA: FindShopRecord_020725d8
extern "C" ARM struct Struct_020725d8_2* FindShopRecord_020725d8(struct Struct_020725d8* shopTable, int shopId) {
    int i;
    for (i = 0; i < shopTable->recordCapacity_4_; i++) {
        if (shopId == shopTable->pShopRecords_0_[i].shopId_0_) {
            return &shopTable->pShopRecords_0_[i];
        }
    }
    return 0;
}
