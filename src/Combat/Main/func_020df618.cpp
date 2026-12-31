#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020da150 func_020dbb58
#endif

extern "C" char* func_020da150(SafeAllocator* arg0, const char* arg1);

struct Struct_020def98 {
    void* pEquipData_0_;
    void* pName_4_;
    unsigned char unknown_8_[0x18];
};
struct Struct_020df618 {
    unsigned short equipRecordCount_0_0_ : 15;
    unsigned short unknown_1_7_ : 1;
};

// USA: CopyItemDataToTable_020df618
extern "C" ARM int CopyItemDataToTable_020df618(SafeAllocator* allocator, void* itemTable, Struct_020def98* item, void** nextEquipRecord, int fileTable, Struct_020def98* fileItem) {
    memcpy(item, fileItem, sizeof(Struct_020def98));
    item->pName_4_ = (fileItem->pName_4_ != NULL) ? func_020da150(allocator, (const char*)fileItem->pName_4_) : NULL;
    item->pEquipData_0_ = NULL;
    if (fileItem->pEquipData_0_ != NULL && *nextEquipRecord != NULL) {
        item->pEquipData_0_ = *nextEquipRecord;
        *nextEquipRecord = (char*)item->pEquipData_0_ + 0x20;
        memcpy(item->pEquipData_0_, fileItem->pEquipData_0_, 0x20);
        ((Struct_020df618*)((char*)itemTable + 2))->equipRecordCount_0_0_++;
    }
    return 1;
}
