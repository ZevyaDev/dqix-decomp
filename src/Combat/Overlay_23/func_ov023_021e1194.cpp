#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8;

extern "C" void AllocateItemSortListEntries_ov023_021e13b0(void* sortList, void* allocator, int capacity);

struct Struct_ov023_021ffa34 {
    short idFilterCount_0_;
    short unknown_2_;
    void* pIdFilter_4_;
    void* pAllocator_8_;
    void* pSortList_c_;
};
extern struct Struct_ov023_021ffa34 gItemSortListScriptContext_ov023_021ffa34;

// USA: AllocateItemSortListFromScript_ov023_021e1194
extern "C" ARM int AllocateItemSortListFromScript_ov023_021e1194(struct Struct_0201c1c8* params) {
    short capacity = (short)((Script::Parameter*)params)->ToInt();
    if (gItemSortListScriptContext_ov023_021ffa34.pIdFilter_4_ != 0 && gItemSortListScriptContext_ov023_021ffa34.idFilterCount_0_ != 0) {
        AllocateItemSortListEntries_ov023_021e13b0(gItemSortListScriptContext_ov023_021ffa34.pSortList_c_, gItemSortListScriptContext_ov023_021ffa34.pAllocator_8_, gItemSortListScriptContext_ov023_021ffa34.idFilterCount_0_);
    } else {
        AllocateItemSortListEntries_ov023_021e13b0(gItemSortListScriptContext_ov023_021ffa34.pSortList_c_, gItemSortListScriptContext_ov023_021ffa34.pAllocator_8_, capacity);
    }
    return 1;
}
