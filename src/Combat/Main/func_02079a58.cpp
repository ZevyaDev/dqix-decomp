#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/ActionDataTables.h"

struct Struct_02079a58_2 {
    unsigned int entryCount_0_0_ : 12;
};

extern "C" int GetActionTableEntriesSize_02079b94(struct Struct_02079a58_2* actionTable);

extern "C" void* memcpy(void* dst, const void* src, unsigned int length);

// USA: LoadActionTable_02079a58
extern "C" ARM int LoadActionTable_02079a58(Struct_02079a58* actionTable, SafeAllocator* allocator, void* fileData,
                                 Type_02079900 entryCallback,
                                 void (*tableCallback)(Struct_02079a58*)
#if !defined(jpn)
    , SafeAllocator* stringsAllocator
#endif
) {
#if defined(jpn)
    SafeAllocator* stringsAllocator = allocator;
#endif
    if (allocator == NULL || fileData == NULL) {
        return 0;
    }

#if !defined(jpn)
    if (stringsAllocator == NULL) {
        stringsAllocator = allocator;
    }
#endif

    memcpy(actionTable, fileData, 4);

    unsigned int entriesSize = (unsigned int)GetActionTableEntriesSize_02079b94((struct Struct_02079a58_2*)actionTable);
    unsigned int stringsSize = actionTable->stringsSize_1_4_;

    actionTable->pEntries_4_ = (entriesSize != 0) ? allocator->Allocate(entriesSize) : NULL;
    actionTable->pStrings_8_ = (stringsSize != 0) ? stringsAllocator->Allocate(stringsSize) : NULL;

    if (actionTable->pEntries_4_ != NULL) {
        memcpy(actionTable->pEntries_4_, (unsigned char*)fileData + 4, entriesSize);
    }

    if (actionTable->pStrings_8_ != NULL) {
        memcpy(actionTable->pStrings_8_,
               (unsigned char*)fileData + (GetActionTableEntriesSize_02079b94((struct Struct_02079a58_2*)actionTable) + 4),
               stringsSize);
    }

    int i;
    void* entry;
    int entryCount;
    if (entryCallback != NULL && (entry = actionTable->pEntries_4_) != NULL) {
        entryCount = (int)actionTable->entryCount_0_0_;
        if (entryCount != 0 && entryCallback != NULL) {
            i = 0;
            while (i < entryCount) {
                entryCallback(actionTable, (Struct_02079808*)entry);
                i++;
                #if defined(jpn)
                entry = (void*)((unsigned char*)entry + 0x34);
#else
                entry = (void*)((unsigned char*)entry + 0x3c);
#endif
            }
        }
    }

    if (tableCallback != NULL) {
        tableCallback(actionTable);
    }

    actionTable->isResolved_3_7_ = 1;
    return 1;
}
