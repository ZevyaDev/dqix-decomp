#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201c1c8 { int type_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_021e12cc {
    int pNext_0_;
    int pItemData_4_;
    short itemId_8_;
    unsigned short typeSortIndex_a_;
    unsigned short nameSortIndex_c_;
    unsigned char isListed_e_0_ : 1;
    unsigned char isCollected_e_1_ : 1;
    unsigned char category_e_2_ : 6;
    unsigned char subcategory_f_;
};
extern "C" void InitItemSortListEntry_ov023_021e12cc(struct Struct_021e12cc* entry);
extern "C" void AddItemSortListEntry_ov023_021e1410(void* sortList, struct Struct_021e12cc* entry);

struct Struct_ov023_021ffa34_2 {
    short idFilterCount_0_;
    short unknown_2_;
    short* pIdFilter_4_;
    int unknown_8_;
    void* pSortList_c_;
};
extern struct Struct_ov023_021ffa34_2 gItemSortListScriptContext_ov023_021ffa34;

// USA: AppendItemSortListEntryFromScript_ov023_021e11ec
extern "C" ARM int AppendItemSortListEntryFromScript_ov023_021e11ec(void* params) {
    struct Struct_0201c1c8* entryParams = (struct Struct_0201c1c8*)params;
    short itemId = (short)((Script::Parameter*)entryParams)->ToInt();

    if (gItemSortListScriptContext_ov023_021ffa34.pIdFilter_4_ != 0 && gItemSortListScriptContext_ov023_021ffa34.idFilterCount_0_ != 0) {
        int isInIdFilter = 0;
        short i;
        for (i = 0; i < gItemSortListScriptContext_ov023_021ffa34.idFilterCount_0_; i++) {
            if (itemId == gItemSortListScriptContext_ov023_021ffa34.pIdFilter_4_[i]) {
                isInIdFilter = 1;
                break;
            }
        }
        if (isInIdFilter == 0) return 1;
    }

    struct Struct_021e12cc entry;
    InitItemSortListEntry_ov023_021e12cc(&entry);
    entry.itemId_8_ = itemId;
    entry.typeSortIndex_a_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)entryParams + 8)))->ToInt();
    entry.nameSortIndex_c_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)entryParams + 0x10)))->ToInt();
    entry.category_e_2_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)entryParams + 0x18)))->ToInt();
    entry.subcategory_f_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)entryParams + 0x20)))->ToInt();
    AddItemSortListEntry_ov023_021e1410(gItemSortListScriptContext_ov023_021ffa34.pSortList_c_, &entry);
    return 1;
}
