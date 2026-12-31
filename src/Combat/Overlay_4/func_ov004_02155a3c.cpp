#include <globaldefs.h>

extern "C" int GetItemListCursorCategory_ov004_0215513c(void* menu, short* categoryGroup, short* category, short* subcategory);
extern "C" void SetMenuTextLabelStringId_ov023_021f645c(void* menu, int id, unsigned short stringId, int colorIndex);
extern unsigned char* gItemListCompletion_ov004_021707c4;
extern unsigned short gItemListSortOrderStringIds_ov004_0216fadc[];
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" void ResetItemSortOrder_ov023_021e1518(void* sortList);
extern "C" void SortItemListByType_ov023_021e1814(void* sortList, void* categoryGroup, int category, int subcategory, int isCollectedOnly);
extern "C" void SortItemListByName_ov023_021e1870(void* sortList, void* categoryGroup, int category, int subcategory, int isCollectedOnly);

class Struct_ov004_02155a3c {
public:
    virtual void inline_ov004_02155a3c_43(); virtual void inline_ov004_02155a3c_44(); virtual void inline_ov004_02155a3c_45(); virtual void inline_ov004_02155a3c_46();
    virtual void inline_ov004_02155a3c_47(); virtual void inline_ov004_02155a3c_48(); virtual void inline_ov004_02155a3c_49(); virtual void inline_ov004_02155a3c_50();
    virtual void inline_ov004_02155a3c_51(); virtual void inline_ov004_02155a3c_52(); virtual void inline_ov004_02155a3c_53(); virtual void inline_ov004_02155a3c_54();
    virtual void inline_ov004_02155a3c_55(); virtual void inline_ov004_02155a3c_56(); virtual void inline_ov004_02155a3c_57(); virtual void inline_ov004_02155a3c_58();
    virtual void inline_ov004_02155a3c_59(); virtual void inline_ov004_02155a3c_60(); virtual void inline_ov004_02155a3c(); virtual void inline_ov004_02155a3c_2();
    virtual void inline_ov004_02155a3c_3(); virtual void inline_ov004_02155a3c_4(); virtual void inline_ov004_02155a3c_5(); virtual void inline_ov004_02155a3c_6();
    virtual void inline_ov004_02155a3c_7(); virtual void inline_ov004_02155a3c_8(); virtual void inline_ov004_02155a3c_9(); virtual void inline_ov004_02155a3c_10();
    virtual void inline_ov004_02155a3c_11(); virtual void inline_ov004_02155a3c_12(); virtual void inline_ov004_02155a3c_13(); virtual void inline_ov004_02155a3c_14();
    virtual void inline_ov004_02155a3c_15(); virtual void inline_ov004_02155a3c_16(); virtual void inline_ov004_02155a3c_17(); virtual void inline_ov004_02155a3c_18();
    virtual void inline_ov004_02155a3c_19(); virtual void inline_ov004_02155a3c_20(); virtual void inline_ov004_02155a3c_21(); virtual void inline_ov004_02155a3c_22();
    virtual void inline_ov004_02155a3c_23(); virtual void inline_ov004_02155a3c_24(); virtual void inline_ov004_02155a3c_25(); virtual void inline_ov004_02155a3c_26();
    virtual void inline_ov004_02155a3c_27(); virtual void inline_ov004_02155a3c_28(); virtual void inline_ov004_02155a3c_29(); virtual void inline_ov004_02155a3c_30();
    virtual void inline_ov004_02155a3c_31(); virtual void inline_ov004_02155a3c_32(); virtual void inline_ov004_02155a3c_33(); virtual void inline_ov004_02155a3c_34();
    virtual void inline_ov004_02155a3c_35(); virtual void inline_ov004_02155a3c_36(); virtual void inline_ov004_02155a3c_37(); virtual void inline_ov004_02155a3c_38();
    virtual void inline_ov004_02155a3c_39(); virtual void inline_ov004_02155a3c_40(); virtual void inline_ov004_02155a3c_41();
    virtual void* inline_ov004_02155a3c_42();
};

// USA: SortItemListAndSetLabels_ov004_02155a3c
extern "C" ARM int SortItemListAndSetLabels_ov004_02155a3c(void* menu) {
    short categoryGroup, category, subcategory;
    GetItemListCursorCategory_ov004_0215513c(menu, &categoryGroup, &category, &subcategory);

    unsigned short titleStringId = 7;
    if (categoryGroup != 0 && category >= 0) {
        if (category == 8) titleStringId = 5;
        if (category == 9) titleStringId = 6;
    }

    SetMenuTextLabelStringId_ov023_021f645c(menu, 0x34, titleStringId, 0xf);

    unsigned char sortOrder = gItemListCompletion_ov004_021707c4[0x10];
    unsigned short sortOrderStringId = gItemListSortOrderStringIds_ov004_0216fadc[sortOrder];
    SetMenuTextLabelStringId_ov023_021f645c(menu, 0x35, sortOrderStringId, 0xf);

    int isSortedByType = (gItemListCompletion_ov004_021707c4[0x10] == 0) ? 1 : 0;

    Struct_ov004_02155a3c* sortListObject = (Struct_ov004_02155a3c*)FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x39);
    if (sortListObject) {
        short sortSubcategory, sortCategory, sortCategoryGroup;
        GetItemListCursorCategory_ov004_0215513c(menu, &sortCategoryGroup, &sortCategory, &sortSubcategory);

        void* sortList = sortListObject->inline_ov004_02155a3c_42();
        if (sortList) {
            ResetItemSortOrder_ov023_021e1518(sortList);
            if (isSortedByType) {
                SortItemListByType_ov023_021e1814(sortList, (void*)(int)sortCategoryGroup, sortCategory, sortSubcategory, 1);
            } else {
                SortItemListByName_ov023_021e1870(sortList, (void*)(int)sortCategoryGroup, sortCategory, sortSubcategory, 1);
            }
        }
    }
    return 0;
}
