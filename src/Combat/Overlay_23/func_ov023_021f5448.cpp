#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

struct Struct_ov023_021f5448 { unsigned int entryCount_0_0_ : 12; };
extern "C" unsigned int GetExperienceAdjustEntriesSize_ov023_021f5524(struct Struct_ov023_021f5448* experienceAdjustTable);

struct Struct_ov023_021f5448_2 {
    unsigned int unknown_0_0_ : 12;
    unsigned int trailingBlockSize_1_4_ : 19;
    unsigned int isResolved_3_7_ : 1;
    void* pEntries_4_;
    void* pTrailingBlock_8_;
};

// USA: LoadExperienceAdjustTable_ov023_021f5448
extern "C" ARM int LoadExperienceAdjustTable_ov023_021f5448(struct Struct_ov023_021f5448_2* experienceAdjustTable, SafeAllocator* allocator, void* fileData, int fileSize) {
    if (allocator == 0 || fileData == 0 || fileSize == 0) {
        return 0;
    }

    if (allocator != 0 && fileData != 0) {
        memcpy(experienceAdjustTable, fileData, 4);

        unsigned int entriesSize = GetExperienceAdjustEntriesSize_ov023_021f5524((struct Struct_ov023_021f5448*)experienceAdjustTable);
        unsigned int trailingBlockSize = experienceAdjustTable->trailingBlockSize_1_4_;

        if (entriesSize != 0) {
            experienceAdjustTable->pEntries_4_ = allocator->Allocate(entriesSize);
        } else {
            experienceAdjustTable->pEntries_4_ = 0;
        }
        if (trailingBlockSize != 0) {
            experienceAdjustTable->pTrailingBlock_8_ = allocator->Allocate(trailingBlockSize);
        } else {
            experienceAdjustTable->pTrailingBlock_8_ = 0;
        }

        if (experienceAdjustTable->pEntries_4_ != 0) {
            memcpy(experienceAdjustTable->pEntries_4_, (char*)fileData + 4, entriesSize);
        }
        if (experienceAdjustTable->pTrailingBlock_8_ != 0) {
            unsigned int trailingBlockOffset = GetExperienceAdjustEntriesSize_ov023_021f5524((struct Struct_ov023_021f5448*)experienceAdjustTable) + 4;
            memcpy(experienceAdjustTable->pTrailingBlock_8_, (char*)fileData + trailingBlockOffset, trailingBlockSize);
        }

        experienceAdjustTable->isResolved_3_7_ = 1;
    }

    return 1;
}
