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

// USA: func_ov023_021e13b0
extern "C" ARM void func_ov023_021e13b0(Struct_ov023_021e13b0* arg0, SafeAllocator* arg1, int arg2) {
    if (arg1 == 0 || arg2 == 0) return;
    arg0->pEntries_4_ = (char*)arg1->Allocate(arg2 * 0x10);
    arg0->entryCount_8_ = 0;
    arg0->capacity_a_ = arg2;
    for (short var0 = 0; var0 < arg0->capacity_a_; var0++) {
        InitItemSortListEntry_ov023_021e12cc((struct Struct_021e12cc*)(arg0->pEntries_4_ + var0 * 0x10));
    }
}
