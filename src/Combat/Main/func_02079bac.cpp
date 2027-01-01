#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/ActionDataTables.h"

struct Struct_02079bac_3 {
    unsigned int entryCount_0_0_ : 12;
};

struct Struct_02079bac {
    unsigned char unknown_0_[8];
};

extern "C" int GetActionDamageTableEntriesSize_02079ce8(struct Struct_02079bac_3* damageTable);

// USA: LoadActionDamageTable_02079bac
extern "C" ARM int LoadActionDamageTable_02079bac(struct Struct_02079bac_2* damageTable, SafeAllocator* allocator, void* fileData, Type_02079bac entryCallback, Type_02079bac_2 tableCallback
#if !defined(jpn)
    , SafeAllocator* trailingBlockAllocator
#endif
) {
#if defined(jpn)
    SafeAllocator* trailingBlockAllocator = allocator;
#endif
    int entriesSize;
    unsigned int trailingBlockSize;
    int i;
    struct Struct_02079bac* entry;
    int entryCount;

    if (allocator == 0 || fileData == 0) {
        return 0;
    }
#if !defined(jpn)
    if (trailingBlockAllocator == 0) {
        trailingBlockAllocator = allocator;
    }
#endif
    memcpy(damageTable, fileData, 4);
    entriesSize = GetActionDamageTableEntriesSize_02079ce8((struct Struct_02079bac_3*)damageTable);
    trailingBlockSize = damageTable->trailingBlockSize_1_4_;
    damageTable->pEntries_4_ = entriesSize ? (struct Struct_02079bac*)allocator->Allocate(entriesSize) : 0;
    damageTable->pTrailingBlock_8_ = trailingBlockSize ? (unsigned char*)trailingBlockAllocator->Allocate(trailingBlockSize) : 0;
    if (damageTable->pEntries_4_ != 0) {
        memcpy(damageTable->pEntries_4_, (char*)fileData + 4, entriesSize);
    }
    if (damageTable->pTrailingBlock_8_ != 0) {
        memcpy(damageTable->pTrailingBlock_8_, (char*)fileData + (GetActionDamageTableEntriesSize_02079ce8((struct Struct_02079bac_3*)damageTable) + 4), trailingBlockSize);
    }
    if (entryCallback != 0) {
        if (damageTable->pEntries_4_ != 0) {
            entryCount = (short)damageTable->entryCount_0_0_;
            if (entryCount != 0 && entryCallback != 0) {
                for (i = 0, entry = damageTable->pEntries_4_; i < entryCount; i++, entry++) {
                    entryCallback(damageTable, entry);
                }
            }
        }
    }
    if (tableCallback != 0) {
        tableCallback(damageTable);
    }
    damageTable->isResolved_3_7_ = 1;
    return 1;
}
