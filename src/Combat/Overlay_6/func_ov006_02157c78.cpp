#include <globaldefs.h>
#include "std_library_functions.h"

struct ItemData_02083508_2;
extern "C" void InitItemData_020de1d4(struct ItemData_02083508_2* item);

struct Struct_ov006_02157a60_2 {
    void* pEquipData_0_;
    void* pName_4_;
    char unknown_8_[0x20 - 0x8];
    char equipData_20_[0x20];
    char nameBuffer_40_[0x30];
    char unknown_70_[0x70 - 0x70];
    short itemId_70_;
};

// USA: ResetKrakPotItem_ov006_02157c78
extern "C" ARM void ResetKrakPotItem_ov006_02157c78(struct Struct_ov006_02157a60_2* item) {
    InitItemData_020de1d4((struct ItemData_02083508_2*)item);
    memset(item->equipData_20_, 0, 0x20);
    memset(item->nameBuffer_40_, 0, 0x30);
    item->pEquipData_0_ = item->equipData_20_;
    item->pName_4_ = item->nameBuffer_40_;
    item->itemId_70_ = -1;
}
