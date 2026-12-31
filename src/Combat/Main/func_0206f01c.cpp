#include <globaldefs.h>
#include "Resource/MonsterDefinition.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

// USA: LoadMonsterTable_0206f01c
extern "C" ARM void LoadMonsterTable_0206f01c(Struct_0206ef48* monsterTable, SafeAllocator* allocator,
                                 Struct_0206efd8* fileData, unsigned int fileSize) {
    int entriesSize;
    int stringsSize;
    if (allocator == NULL || fileData == NULL) return;

    memcpy(&monsterTable->table_0_.header_0_, &fileData->header_0_, sizeof(Struct_0206f01c));
    entriesSize = GetMonsterTableEntriesSize_0206f0f8(&monsterTable->table_0_.header_0_);
    stringsSize = monsterTable->table_0_.header_0_.stringsSize_1_4_;
    if (entriesSize) {
        monsterTable->table_0_.pEntries_4_ = static_cast<Struct_0206ef40*>(allocator->Allocate(entriesSize));
    } else {
        monsterTable->table_0_.pEntries_4_ = NULL;
    }
    monsterTable->pStrings_8_ = stringsSize ? static_cast<char*>(allocator->Allocate(stringsSize)) : NULL;
    if (monsterTable->table_0_.pEntries_4_ != NULL) {
        memcpy(monsterTable->table_0_.pEntries_4_, fileData + 1, entriesSize);
    }
    if (monsterTable->pStrings_8_ != NULL) {
        memcpy(monsterTable->pStrings_8_, reinterpret_cast<char*>(fileData) +
               (GetMonsterTableEntriesSize_0206f0f8(&monsterTable->table_0_.header_0_) + sizeof(Struct_0206f01c)), stringsSize);
    }

    if (reinterpret_cast<void*>(ResolveMonsterDataStrings_0206ef48) != NULL) {
        ForEachMonsterData_0206f110(monsterTable, ResolveMonsterDataStrings_0206ef48);
    }
    monsterTable->table_0_.header_0_.isResolved_3_7_ = 1;
}
