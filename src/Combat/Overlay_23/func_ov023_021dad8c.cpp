#include <globaldefs.h>
#include <std_library_functions.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov023_021dad8c {
    unsigned int unknown_0_0_ : 7; unsigned int equipmentType_0_7_ : 4; unsigned int unknown_1_3_ : 18;
    unsigned int isHeroOnly_3_5_ : 1; unsigned int requiredRevocations_3_6_ : 2;
    unsigned int vocationMask_4_0_ : 12; unsigned int unknown_5_4_ : 15;
    unsigned int isEquippableByMale_7_3_ : 1; unsigned int isEquippableByFemale_7_4_ : 1; unsigned int isGenderLockedWithAward_7_5_ : 1;
    unsigned int unknown_7_6_ : 2;
};
struct Struct_ov000_021700dc {
    Struct_ov023_021dad8c* unknown_0_; void* unknown_4_;
    unsigned int unknown_8_0_ : 4; unsigned int unknown_8_4_ : 28;
    char unknown_c_[12]; short unknown_18_; char unknown_1a_[6];
};
struct Struct_ov005_02154da8 {
    unsigned short count_0_; unsigned short equipRecordCount_2_0_ : 15; unsigned short unknown_3_7_ : 1;
    int unknown_4_; unsigned int unknown_8_0_ : 31; unsigned int unknown_b_7_ : 1;
};
struct Struct_020de5b0 { Struct_ov005_02154da8 unknown_0_; Struct_ov000_021700dc* pEntries_c_; void* nameText_10_; };
struct Struct_ov023_021dad8c_3 {
    short itemId_0_; unsigned short category_2_0_ : 4; unsigned short unknown_2_4_ : 12;
    unsigned int unknown_4_0_ : 7; unsigned int equipmentType_4_7_ : 4; unsigned int vocationMask_5_3_ : 12;
    unsigned int isHeroOnly_6_7_ : 1; unsigned int requiredRevocations_7_0_ : 2;
    unsigned int isEquippableByMale_7_2_ : 1; unsigned int unknown_7_3_ : 1; unsigned int unknown_7_4_ : 1;
    unsigned int unknown_7_5_ : 3;
};
struct Struct_ov023_021dad8c_2 { Struct_ov023_021dad8c_3* pEntries_0_; unsigned short entryCapacity_4_; unsigned short entryCount_6_; };
extern "C" int ResolveItemNamePointer_020de574(Struct_020de5b0*, Struct_ov000_021700dc*);
extern "C" int PrepareLoadedItemTable_020de5b0(Struct_020de5b0*);

// USA: BuildEquipItemTable_ov023_021dad8c
extern "C" ARM void BuildEquipItemTable_ov023_021dad8c(Struct_ov023_021dad8c_2* equipItemTable, SafeAllocator* allocator, Struct_ov005_02154da8* fileData, void* fileSize) {
    if (!allocator || !fileData || !fileSize) return;
    equipItemTable->entryCapacity_4_ = 0;
    equipItemTable->entryCount_6_ = 0;
    Struct_020de5b0 itemTable;
    memset(&itemTable, 0, sizeof(itemTable));
    int var1 = 0;
    if (fileData) {
        memcpy(&itemTable, fileData, sizeof(Struct_ov005_02154da8));
        itemTable.pEntries_c_ = (Struct_ov000_021700dc*)(fileData + 1);
        unsigned short equipRecordCount = itemTable.unknown_0_.equipRecordCount_2_0_;
        unsigned short itemCount = itemTable.unknown_0_.count_0_;
        int categoryCountsSize = itemTable.unknown_0_.unknown_3_7_ ? 88 : 0;
        int entriesSize = categoryCountsSize + equipRecordCount * 32 + itemCount * 32;
        itemTable.nameText_10_ = (char*)fileData + (entriesSize + 12);
        if (itemTable.unknown_0_.unknown_b_7_) var1 = 1;
        else {
            Struct_ov000_021700dc* item = itemTable.pEntries_c_;
            int i;
            unsigned short itemCount;
            if (item && (itemCount = itemTable.unknown_0_.count_0_) && (unsigned int)ResolveItemNamePointer_020de574) {
                for (i = 0; i < itemCount; ++i, ++item) ResolveItemNamePointer_020de574(&itemTable, item);
            }
            itemTable.unknown_0_.unknown_b_7_ = 1;
            fileData->unknown_b_7_ = 1;
        }
    }
    if (!var1) PrepareLoadedItemTable_020de5b0(&itemTable);
    int itemCount = itemTable.unknown_0_.count_0_;
    {
        Struct_ov000_021700dc* item = itemTable.pEntries_c_;
        for (int i = 0; i < itemCount; ++i, ++item) {
            int var12 = item->unknown_8_0_ <= 7 ? 1 : 0;
            if (var12) ++equipItemTable->entryCapacity_4_;
        }
    }
    Struct_ov023_021dad8c_3* entry = (Struct_ov023_021dad8c_3*)allocator->Allocate(equipItemTable->entryCapacity_4_ * sizeof(Struct_ov023_021dad8c_3));
    equipItemTable->pEntries_0_ = entry;
    if (!entry) return;
    Struct_ov000_021700dc* item = itemTable.pEntries_c_;
    for (int i = 0; i < itemCount; ++i, ++item) {
        int var16 = item->unknown_8_0_ <= 7 ? 1 : 0;
        Struct_ov023_021dad8c* equipData;
        if (var16 && (equipData = item->unknown_0_) != 0) {
            ++equipItemTable->entryCount_6_;
            entry->itemId_0_ = item->unknown_18_;
            entry->category_2_0_ = (unsigned short)item->unknown_8_0_;
            entry->unknown_4_0_ = equipData->unknown_0_0_;
            entry->equipmentType_4_7_ = equipData->equipmentType_0_7_;
            entry->vocationMask_5_3_ = equipData->vocationMask_4_0_;
            entry->isHeroOnly_6_7_ = equipData->isHeroOnly_3_5_;
            entry->requiredRevocations_7_0_ = equipData->requiredRevocations_3_6_;
            entry->isEquippableByMale_7_2_ = equipData->isEquippableByMale_7_3_;
            entry->unknown_7_3_ = equipData->isEquippableByFemale_7_4_;
            entry->unknown_7_4_ = equipData->isGenderLockedWithAward_7_5_;
            ++entry;
        }
    }
}
