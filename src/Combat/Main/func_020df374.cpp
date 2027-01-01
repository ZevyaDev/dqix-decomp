#include <globaldefs.h>

#include "Memory/SafeAllocator.h"

struct Struct_020def98 {
    void* pEquipData_0_;
    void* pName_4_;
    unsigned int unknown_8_0_ : 4;
    unsigned int unknown_8_4_ : 5;
    unsigned int unknown_9_1_ : 23;
    unsigned char unknown_c_[0x14];
};

struct Struct_020df374 {
    unsigned short count_0_;
    unsigned short equipRecordCount_2_0_ : 15;
    unsigned short hasCategoryCounts_3_7_ : 1;
    unsigned short slotCount_4_;
    unsigned short equipRecordSlotCount_6_;
    int unknown_8_;
    Struct_020def98* pItems_c_;
};

extern "C" void __clear(void*, unsigned int);
extern "C" int CopyItemDataToTable_020df618(SafeAllocator*, void*, Struct_020def98*, void**, int, Struct_020def98*);

// USA: FillItemTableByCategoriesAndSubcategories_020df374
extern "C" ARM int FillItemTableByCategoriesAndSubcategories_020df374(SafeAllocator* allocator, Struct_020df374* itemTable,
    Struct_020df374* fileTable, const unsigned char* categories, short categoryCount,
    const unsigned char* subcategories, short subcategoryCount) {
    if (!allocator || !itemTable || !fileTable || ((!categories || !categoryCount) && (!subcategories || !subcategoryCount))) return 0;
    Struct_020def98* item = itemTable->pItems_c_;
    Struct_020def98* fileItem = fileTable->pItems_c_;
    if (!fileItem) return 0;
    unsigned int categoryMask = 0;
    unsigned int subcategoryMasks[2];
    __clear(subcategoryMasks, 8);
    if (!categories) categoryMask = -1;
    else {
        const unsigned char* categoryCursor = categories;
        for (int i = 0; i < categoryCount; i++) categoryMask |= 1 << *categoryCursor++;
    }
    int j;
    categories = subcategories;
    if (!categories) { subcategoryMasks[0] = -1; subcategoryMasks[1] = -1; }
    else for (j = 0; j < subcategoryCount; j++) subcategoryMasks[j >> 5] |= 1 << (*categories++ & 31);
    int fileItemCount = fileTable->count_0_;
    int slotCount;
    if (allocator && !item) {
        int i;
        int foundEquipCount;
        slotCount = 0;
        foundEquipCount = 0;
        for (i = 0; i < fileItemCount; i++, fileItem++) {
            if ((categoryMask & (1 << fileItem->unknown_8_0_)) && ((1 << (fileItem->unknown_8_4_ & 31)) & subcategoryMasks[0])) {
                slotCount++;
                if (fileItem->pEquipData_0_) foundEquipCount++;
            }
        }
        fileItem = fileTable->pItems_c_;
        item = (Struct_020def98*)allocator->Allocate((slotCount + foundEquipCount) * 32);
        itemTable->count_0_ = slotCount;
        itemTable->equipRecordCount_2_0_ = (unsigned short)foundEquipCount;
        itemTable->pItems_c_ = item;
    }
    if (!item) return 0;
    int k;
    int filledCount;
    slotCount = itemTable->count_0_;
    itemTable->slotCount_4_ = slotCount;
    itemTable->equipRecordSlotCount_6_ = itemTable->equipRecordCount_2_0_;
    void* nextEquipRecord = allocator ? item + slotCount : NULL;
    itemTable->equipRecordCount_2_0_ = 0;
    filledCount = 0;
    k = 0;
    for (; k < fileItemCount; k++, fileItem++) {
        if ((categoryMask & (1 << fileItem->unknown_8_0_)) && ((1 << (fileItem->unknown_8_4_ & 31)) & subcategoryMasks[0])) {
            CopyItemDataToTable_020df618(allocator, itemTable, item, &nextEquipRecord, (int)fileTable, fileItem);
            if (filledCount >= slotCount) break;
            item++;
            filledCount++;
        }
    }
    itemTable->count_0_ = filledCount;
    itemTable->hasCategoryCounts_3_7_ = 0;
    return 1;
}
