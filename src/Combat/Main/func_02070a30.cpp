#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct Struct_02070a30;
extern "C" int GetMonsterBattleDataEntriesSize_02070af4(struct Struct_02070a30*);

struct Struct_020709ec {
    unsigned int unknown_0_0_ : 12;
    unsigned int trailingBlockSize_1_4_ : 19;
    unsigned int isResolved_3_7_  : 1;
    void* pEntries_4_;
    void* pTrailingBlock_8_;
};

// USA: LoadMonsterBattleDataTable_02070a30
extern "C" ARM void LoadMonsterBattleDataTable_02070a30(struct Struct_020709ec* table, SafeAllocator* allocator, void* fileData, unsigned int fileSize) {
    if (allocator == NULL || fileData == NULL) return;
    memcpy(table, fileData, 4);
    int entriesSize = GetMonsterBattleDataEntriesSize_02070af4((struct Struct_02070a30*)table);
    int trailingBlockSize = table->trailingBlockSize_1_4_;
    if (entriesSize != 0) table->pEntries_4_ = allocator->Allocate(entriesSize);
    else table->pEntries_4_ = NULL;
    if (trailingBlockSize != 0) table->pTrailingBlock_8_ = allocator->Allocate(trailingBlockSize);
    else table->pTrailingBlock_8_ = NULL;
    if (table->pEntries_4_) memcpy(table->pEntries_4_, (char*)fileData + 4, entriesSize);
    if (table->pTrailingBlock_8_) memcpy(table->pTrailingBlock_8_, (char*)fileData + (GetMonsterBattleDataEntriesSize_02070af4((struct Struct_02070a30*)table) + 4), trailingBlockSize);
    table->isResolved_3_7_ = 1;
}
