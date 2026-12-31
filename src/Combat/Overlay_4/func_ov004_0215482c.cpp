#include <globaldefs.h>

extern "C" void GetWardrobeCursorCategory_ov004_02153978(void* menu, short* categoryGroup, short* category, short* subcategory);
extern "C" void SetMenuTextLabelStringId_ov023_021f645c(void* menu, int id, unsigned short stringId, int colorIndex);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" void ResetItemSortOrder_ov023_021e1518(void* sortList);
extern "C" void SortWardrobeByType_ov023_021e1564(void* sortList, int categoryGroup, int category, int subcategory);
extern "C" void SortWardrobeByName_ov023_021e15b4(void* sortList, int categoryGroup, int category, int subcategory);

struct Struct_ov004_0215482c {
    unsigned char unknown_0_[0x7c];
    unsigned char sortOrder_7c_;
};
struct Struct_ov004_0216fa7c {
    unsigned short stringIds_0_[2];
};
extern Struct_ov004_0215482c* gWardrobeCompletion_ov004_021707c0;
extern const Struct_ov004_0216fa7c gWardrobeSortLabelStringIds_ov004_0216fa7c;

class Struct_ov004_0215482c_2 {
public:
    virtual void inline_ov004_0215482c_50(); virtual void inline_ov004_0215482c_51(); virtual void inline_ov004_0215482c_52(); virtual void inline_ov004_0215482c_53();
    virtual void inline_ov004_0215482c_54(); virtual void inline_ov004_0215482c_55(); virtual void inline_ov004_0215482c_56(); virtual void inline_ov004_0215482c_57();
    virtual void inline_ov004_0215482c_58(); virtual void inline_ov004_0215482c_59(); virtual void inline_ov004_0215482c_60(); virtual void inline_ov004_0215482c();
    virtual void inline_ov004_0215482c_2(); virtual void inline_ov004_0215482c_3(); virtual void inline_ov004_0215482c_4(); virtual void inline_ov004_0215482c_5();
    virtual void inline_ov004_0215482c_6(); virtual void inline_ov004_0215482c_7(); virtual void inline_ov004_0215482c_8(); virtual void inline_ov004_0215482c_9();
    virtual void inline_ov004_0215482c_10(); virtual void inline_ov004_0215482c_11(); virtual void inline_ov004_0215482c_12(); virtual void inline_ov004_0215482c_13();
    virtual void inline_ov004_0215482c_14(); virtual void inline_ov004_0215482c_15(); virtual void inline_ov004_0215482c_16(); virtual void inline_ov004_0215482c_17();
    virtual void inline_ov004_0215482c_18(); virtual void inline_ov004_0215482c_19(); virtual void inline_ov004_0215482c_20(); virtual void inline_ov004_0215482c_21();
    virtual void inline_ov004_0215482c_22(); virtual void inline_ov004_0215482c_23(); virtual void inline_ov004_0215482c_24(); virtual void inline_ov004_0215482c_25();
    virtual void inline_ov004_0215482c_26(); virtual void inline_ov004_0215482c_27(); virtual void inline_ov004_0215482c_28(); virtual void inline_ov004_0215482c_29();
    virtual void inline_ov004_0215482c_30(); virtual void inline_ov004_0215482c_31(); virtual void inline_ov004_0215482c_32(); virtual void inline_ov004_0215482c_33();
    virtual void inline_ov004_0215482c_34(); virtual void inline_ov004_0215482c_35(); virtual void inline_ov004_0215482c_36(); virtual void inline_ov004_0215482c_37();
    virtual void inline_ov004_0215482c_38(); virtual void inline_ov004_0215482c_39(); virtual void inline_ov004_0215482c_40(); virtual void inline_ov004_0215482c_41();
    virtual void inline_ov004_0215482c_42(); virtual void inline_ov004_0215482c_43(); virtual void inline_ov004_0215482c_44(); virtual void inline_ov004_0215482c_45();
    virtual void inline_ov004_0215482c_46(); virtual void inline_ov004_0215482c_47(); virtual void inline_ov004_0215482c_48();
    virtual void* inline_ov004_0215482c_49();
};

// USA: SortWardrobeAndSetLabels_ov004_0215482c
extern "C" ARM int SortWardrobeAndSetLabels_ov004_0215482c(void* menu) {
    short categoryGroup, category, subcategory;
    GetWardrobeCursorCategory_ov004_02153978(menu, &categoryGroup, &category, &subcategory);

    unsigned short titleStringId = 0x2c;
    if (categoryGroup != 0) {
        if (subcategory >= 0) {
            titleStringId = subcategory + 6;
        } else if (category >= 0) {
            titleStringId = category + 0x11;
            if (category == 7) titleStringId = 0x18;
        }
    }

    SetMenuTextLabelStringId_ov023_021f645c(menu, 0x34, titleStringId, 0xf);

    Struct_ov004_0216fa7c sortLabelStringIds = gWardrobeSortLabelStringIds_ov004_0216fa7c;
    SetMenuTextLabelStringId_ov023_021f645c(menu, 0x35, sortLabelStringIds.stringIds_0_[gWardrobeCompletion_ov004_021707c0->sortOrder_7c_], 0xf);

    int isSortedByType = (gWardrobeCompletion_ov004_021707c0->sortOrder_7c_ == 0) ? 1 : 0;

    Struct_ov004_0215482c_2* sortListObject = (Struct_ov004_0215482c_2*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x39);
    if (sortListObject) {
        short sortSubcategory, sortCategory, sortCategoryGroup;
        GetWardrobeCursorCategory_ov004_02153978(menu, &sortCategoryGroup, &sortCategory, &sortSubcategory);

        void* sortList = sortListObject->inline_ov004_0215482c_49();
        if (sortList) {
            ResetItemSortOrder_ov023_021e1518(sortList);
            if (isSortedByType) {
                SortWardrobeByType_ov023_021e1564(sortList, sortCategoryGroup, sortCategory, sortSubcategory);
            } else {
                SortWardrobeByName_ov023_021e15b4(sortList, sortCategoryGroup, sortCategory, sortSubcategory);
            }
        }
    }
    return 0;
}
