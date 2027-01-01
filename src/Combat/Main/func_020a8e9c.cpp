#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"

struct Struct_020a8e9c;
extern "C" int GetMonsterBattleDataOverrideEntriesSize_020a8f60(struct Struct_020a8e9c* overrides);

struct Struct_020a8e9c_2 {
    unsigned int unknown_0_0_ : 12;
    unsigned int trailingBlockSize_1_4_ : 19;
    unsigned int isResolved_3_7_ : 1;
};

struct Struct_020a8e9c_3 {
    Struct_020a8e9c_2 header_0_;
    void* pBattleDataOverrides_4_;
    void* pTrailingBlock_8_;
};

// USA: LoadMonsterBattleDataOverrideTable_020a8e9c
extern "C" ARM void LoadMonsterBattleDataOverrideTable_020a8e9c(Struct_020a8e9c_3* overrides, SafeAllocator* allocator, void* fileData, unsigned int) {
    if (allocator == 0 || fileData == 0) return;
    memcpy(overrides, fileData, 4);
    int entriesSize = GetMonsterBattleDataOverrideEntriesSize_020a8f60((struct Struct_020a8e9c*)overrides);
    unsigned int trailingBlockSize = overrides->header_0_.trailingBlockSize_1_4_;
    if (entriesSize != 0) overrides->pBattleDataOverrides_4_ = allocator->Allocate(entriesSize); else overrides->pBattleDataOverrides_4_ = 0;
    if (trailingBlockSize != 0) overrides->pTrailingBlock_8_ = allocator->Allocate(trailingBlockSize); else overrides->pTrailingBlock_8_ = 0;
    if (overrides->pBattleDataOverrides_4_ != 0) {
        memcpy(overrides->pBattleDataOverrides_4_, (char*)fileData + 4, entriesSize);
    }
    if (overrides->pTrailingBlock_8_ != 0) {
        memcpy(overrides->pTrailingBlock_8_, (char*)fileData + (GetMonsterBattleDataOverrideEntriesSize_020a8f60((struct Struct_020a8e9c*)overrides) + 4), trailingBlockSize);
    }
    overrides->header_0_.isResolved_3_7_ = 1;
}
