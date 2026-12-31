#include <globaldefs.h>

extern short gEquipmentBagCapacities_020e8a24[8];

struct Struct_0207c258 {
    char unknown_0_[0xbd0];
    short* pItemIds_bd0_[8];
    unsigned char* pCounts_bf0_[8];
    short capacities_c10_[8];
    unsigned char categories_c20_[8];
    unsigned char unknown_c28_[8];
};

// USA: InitEquipmentBag_0207c258
extern "C" ARM void InitEquipmentBag_0207c258(struct Struct_0207c258* bag) {
    int i, j;
    char* bagBytes = (char*)bag;

    bag->pItemIds_bd0_[0] = (short*)bag;
    bag->pItemIds_bd0_[1] = (short*)(bagBytes + 0x330);
    bag->pItemIds_bd0_[2] = (short*)(bagBytes + 0x3c0);
    bag->pItemIds_bd0_[3] = (short*)(bagBytes + 0x600);
    bag->pItemIds_bd0_[4] = (short*)(bagBytes + 0x720);
    bag->pItemIds_bd0_[5] = (short*)(bagBytes + 0x8d0);
    bag->pItemIds_bd0_[6] = (short*)(bagBytes + 0x9c0);
    bag->pItemIds_bd0_[7] = (short*)(bagBytes + 0xb10);
    bag->pCounts_bf0_[0] = (unsigned char*)(bagBytes + 0x220);
    bag->pCounts_bf0_[1] = (unsigned char*)(bagBytes + 0x390);
    bag->pCounts_bf0_[2] = (unsigned char*)(bagBytes + 0x540);
    bag->pCounts_bf0_[3] = (unsigned char*)(bagBytes + 0x6c0);
    bag->pCounts_bf0_[4] = (unsigned char*)(bagBytes + 0x840);
    bag->pCounts_bf0_[5] = (unsigned char*)(bagBytes + 0x970);
    bag->pCounts_bf0_[6] = (unsigned char*)(bagBytes + 0xaa0);
    bag->pCounts_bf0_[7] = (unsigned char*)(bagBytes + 0xb90);

    for (i = 0; i < 8; i++) {
        bag->capacities_c10_[i] = gEquipmentBagCapacities_020e8a24[i];
        bag->categories_c20_[i] = (unsigned char)i;
    }

    for (j = 0; j < 8; j++) {
        short* itemIds = bag->pItemIds_bd0_[j];
        unsigned char* counts = bag->pCounts_bf0_[j];
        short capacity = bag->capacities_c10_[j];
        int k;
        for (k = 0; k < capacity; k++) {
            itemIds[k] = -1;
            counts[k] = 0;
        }
        bag->unknown_c28_[j] = 0;
    }
}
