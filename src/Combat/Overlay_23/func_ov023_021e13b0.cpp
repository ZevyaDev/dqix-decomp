#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_021e12cc;
extern "C" void InitItemSortListEntry_ov023_021e12cc(struct Struct_021e12cc* entry);

struct Struct_ov023_021e13b0 {
    char unknown_0_[4];
    char* pEntries_4_;
    short entryCount_8_;
    short capacity_a_;
};

// USA: AllocateItemSortListEntries_ov023_021e13b0
extern "C" ARM void AllocateItemSortListEntries_ov023_021e13b0(Struct_ov023_021e13b0* sortList, SafeAllocator* allocator, int capacity) {
    if (allocator == 0 || capacity == 0) return;
    sortList->pEntries_4_ = (char*)allocator->Allocate(capacity * 0x10);
    sortList->entryCount_8_ = 0;
    sortList->capacity_a_ = capacity;
    for (short i = 0; i < sortList->capacity_a_; i++) {
        InitItemSortListEntry_ov023_021e12cc((struct Struct_021e12cc*)(sortList->pEntries_4_ + i * 0x10));
    }
}
