#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_020def98_2 {
    void *pEquipData_0_;
    void *pName_4_;
    unsigned char unknown_8_[0x20 - 8];
};

struct Struct_020df6cc {
    unsigned short equipRecordCount_0_0_ : 15;
    unsigned short unknown_1_7_ : 1;
};

// USA: CopyItemDataToExistingBuffers_020df6cc
extern "C" ARM int CopyItemDataToExistingBuffers_020df6cc(void *itemTable, Struct_020def98_2 *item, int fileTable, Struct_020def98_2 *fileItem)
{
    void *savedName = item->pName_4_;
    void *savedEquipData = item->pEquipData_0_;
    memcpy(item, fileItem, sizeof(Struct_020def98_2));
    item->pName_4_ = savedName;
    item->pEquipData_0_ = savedEquipData;

    {
        void *itemName = item->pName_4_;
        void *fileItemName = fileItem->pName_4_;
        if (itemName != NULL) {
            if (fileItemName == NULL) {
                *(char*)itemName = 0;
            } else {
                strcpy((char*)itemName, (char*)fileItemName);
            }
        }
    }

    if (item->pEquipData_0_ != NULL && fileItem->pEquipData_0_ != NULL) {
        memcpy(item->pEquipData_0_, fileItem->pEquipData_0_, 0x20);
        ((Struct_020df6cc*)((char*)itemTable + 2))->equipRecordCount_0_0_++;
    }

    return 1;
}
