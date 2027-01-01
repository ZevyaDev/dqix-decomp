#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_ov004_02154350_3 { unsigned int unknown_0_; SafeAllocator allocator_4_; };
struct Struct_ov004_02154350 { short category_0_; short subcategory_2_; unsigned char totalCount_4_; unsigned char collectedCount_5_; };
struct Struct_ov004_02154350_2 { Struct_ov004_02154350 categoryEntries_0_[20]; unsigned short totalCount_78_; unsigned short collectedCount_7a_; unsigned char sortOrder_7c_; };
struct ItemTable_0201099c_10;
struct Struct_ov002_0215b2c8;
extern "C" Struct_ov004_02154350_3* func_ov011_021845f8(void*, int);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" void CountWardrobeCategoryCompletion_ov004_02153b6c(void*, int, int, int, short*, short*);
extern "C" void SetWardrobeCompletionCategoryEntry_ov004_021545f0(Struct_ov004_02154350_2*, int, short, short, unsigned char, unsigned char);
extern "C" void ResetItemSortOrder_ov023_021e1518(void*);
extern "C" void FillItemSortListEntryData_ov023_021e1474(Struct_ov002_0215b2c8*, ItemTable_0201099c_10*);
extern Struct_ov004_02154350_2* gWardrobeCompletion_ov004_021707c0;

class Struct_ov004_02154350_4 {
public:
    virtual void inline_ov004_02154350_60(); virtual void inline_ov004_02154350(); virtual void inline_ov004_02154350_2(); virtual void inline_ov004_02154350_3();
    virtual void inline_ov004_02154350_4(); virtual void inline_ov004_02154350_5(); virtual void inline_ov004_02154350_6(); virtual void inline_ov004_02154350_7();
    virtual void inline_ov004_02154350_8(); virtual void inline_ov004_02154350_9(); virtual void inline_ov004_02154350_10(); virtual void inline_ov004_02154350_11();
    virtual void inline_ov004_02154350_12(); virtual void inline_ov004_02154350_13(); virtual void inline_ov004_02154350_14(); virtual void inline_ov004_02154350_15();
    virtual void inline_ov004_02154350_16(); virtual void inline_ov004_02154350_17(); virtual void inline_ov004_02154350_18(); virtual void inline_ov004_02154350_19();
    virtual void inline_ov004_02154350_20(); virtual void inline_ov004_02154350_21(); virtual void inline_ov004_02154350_22(); virtual void inline_ov004_02154350_23();
    virtual void inline_ov004_02154350_24(); virtual void inline_ov004_02154350_25(); virtual void inline_ov004_02154350_26(); virtual void inline_ov004_02154350_27();
    virtual void inline_ov004_02154350_28(); virtual void inline_ov004_02154350_29(); virtual void inline_ov004_02154350_30(); virtual void inline_ov004_02154350_31();
    virtual void inline_ov004_02154350_32(); virtual void inline_ov004_02154350_33(); virtual void inline_ov004_02154350_34(); virtual void inline_ov004_02154350_35();
    virtual void inline_ov004_02154350_36(); virtual void inline_ov004_02154350_37(); virtual void inline_ov004_02154350_38(); virtual void inline_ov004_02154350_39();
    virtual void inline_ov004_02154350_40(); virtual void inline_ov004_02154350_41(); virtual void inline_ov004_02154350_42(); virtual void inline_ov004_02154350_43();
    virtual void inline_ov004_02154350_44(); virtual void inline_ov004_02154350_45(); virtual void inline_ov004_02154350_46(); virtual void inline_ov004_02154350_47();
    virtual void inline_ov004_02154350_48(); virtual void inline_ov004_02154350_49(); virtual void inline_ov004_02154350_50(); virtual void inline_ov004_02154350_51();
    virtual void inline_ov004_02154350_52(); virtual void inline_ov004_02154350_53(); virtual void inline_ov004_02154350_54(); virtual void inline_ov004_02154350_55();
    virtual void inline_ov004_02154350_56(); virtual void inline_ov004_02154350_57();
    virtual ItemTable_0201099c_10* inline_ov004_02154350_58();
    virtual Struct_ov002_0215b2c8* inline_ov004_02154350_59();
};

// USA: InitWardrobeCompletion_ov004_02154350
extern "C" ARM int InitWardrobeCompletion_ov004_02154350(void* menu) {
    Struct_ov004_02154350_3* heap = func_ov011_021845f8(menu, 0);
    if (!heap) return 0;
    Struct_ov004_02154350_2* wardrobeCompletion = (Struct_ov004_02154350_2*)heap->allocator_4_.Allocate(0x7e);
    gWardrobeCompletion_ov004_021707c0 = wardrobeCompletion;
    if (!wardrobeCompletion) return 0;
    for (unsigned char i = 0; i < 20; i++) {
        wardrobeCompletion->categoryEntries_0_[i].category_0_ = -1;
        wardrobeCompletion->categoryEntries_0_[i].subcategory_2_ = -1;
        wardrobeCompletion->categoryEntries_0_[i].totalCount_4_ = 0;
        wardrobeCompletion->categoryEntries_0_[i].collectedCount_5_ = 0;
    }
    wardrobeCompletion->totalCount_78_ = 0;
    wardrobeCompletion->collectedCount_7a_ = 0;
    wardrobeCompletion->sortOrder_7c_ = 0;
    short collectedCount = 0;
    short totalCount = 0;
    unsigned char entryIndex = 0;
    signed char i;
    for (i = 0; i <= 11; i++) {
        CountWardrobeCategoryCompletion_ov004_02153b6c(menu, -1, 0, i, &collectedCount, &totalCount);
        SetWardrobeCompletionCategoryEntry_ov004_021545f0(gWardrobeCompletion_ov004_021707c0, entryIndex, 0, i, totalCount, collectedCount);
        entryIndex++;
    }
    for (i = 1; i <= 6; i++, entryIndex++) {
        CountWardrobeCategoryCompletion_ov004_02153b6c(menu, -1, i, -1, &collectedCount, &totalCount);
        SetWardrobeCompletionCategoryEntry_ov004_021545f0(gWardrobeCompletion_ov004_021707c0, entryIndex, i, -1, totalCount, collectedCount);
    }
    CountWardrobeCategoryCompletion_ov004_02153b6c(menu, -1, 7, -1, &collectedCount, &totalCount);
    SetWardrobeCompletionCategoryEntry_ov004_021545f0(gWardrobeCompletion_ov004_021707c0, entryIndex, 7, -1, totalCount, collectedCount);
    Struct_ov004_02154350_2* wardrobeCompletionForTotals = gWardrobeCompletion_ov004_021707c0;
    for (unsigned char i = 0; i < 20; i++) {
        Struct_ov004_02154350* categoryEntry = &wardrobeCompletionForTotals->categoryEntries_0_[i];
        wardrobeCompletionForTotals->totalCount_78_ += categoryEntry->totalCount_4_;
        wardrobeCompletionForTotals->collectedCount_7a_ += categoryEntry->collectedCount_5_;
    }
    Struct_ov004_02154350_4* itemTableObject = (Struct_ov004_02154350_4*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x2d);
    Struct_ov004_02154350_4* sortListObject = (Struct_ov004_02154350_4*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x39);
    if (itemTableObject && sortListObject) {
        Struct_ov002_0215b2c8* sortList = sortListObject->inline_ov004_02154350_59();
        if (sortList) {
            ResetItemSortOrder_ov023_021e1518(sortList);
            FillItemSortListEntryData_ov023_021e1474(sortList, itemTableObject->inline_ov004_02154350_58());
        }
    }
    return 0;
}
