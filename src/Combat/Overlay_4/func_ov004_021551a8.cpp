#include <globaldefs.h>

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
#if defined(jpn)
extern "C" int func_ov023_021f6f10(void* arg0);
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#endif
extern "C" int GetItemListCursorCategory_ov004_0215513c(void*, short*, short*, short*);
extern "C" int GetMenuGridCursorIndex_ov023_021f9bc8(char* grid);

struct Struct_ov004_02153c74 { struct Struct_ov004_02153c74* pNext_0_; int itemData_4_; };

class Struct_ov004_021551a8 {
public:
    virtual void inline_ov004_021551a8_37(); virtual void inline_ov004_021551a8_38(); virtual void inline_ov004_021551a8_39(); virtual void inline_ov004_021551a8_40();
    virtual void inline_ov004_021551a8_41(); virtual void inline_ov004_021551a8_42(); virtual void inline_ov004_021551a8_43(); virtual void inline_ov004_021551a8_44();
    virtual void inline_ov004_021551a8_45(); virtual void inline_ov004_021551a8_46(); virtual void inline_ov004_021551a8_47(); virtual void inline_ov004_021551a8_48();
    virtual void inline_ov004_021551a8_49(); virtual void inline_ov004_021551a8_50(); virtual void inline_ov004_021551a8_51(); virtual void inline_ov004_021551a8_52();
    virtual void inline_ov004_021551a8_53(); virtual void inline_ov004_021551a8_54(); virtual void inline_ov004_021551a8_55(); virtual void inline_ov004_021551a8_56();
    virtual void inline_ov004_021551a8_57(); virtual void inline_ov004_021551a8_58(); virtual void inline_ov004_021551a8_59(); virtual void inline_ov004_021551a8_60();
    virtual void inline_ov004_021551a8(); virtual void inline_ov004_021551a8_2(); virtual void inline_ov004_021551a8_3(); virtual void inline_ov004_021551a8_4();
    virtual void inline_ov004_021551a8_5(); virtual void inline_ov004_021551a8_6(); virtual void inline_ov004_021551a8_7(); virtual void inline_ov004_021551a8_8();
    virtual void inline_ov004_021551a8_9(); virtual void inline_ov004_021551a8_10(); virtual void inline_ov004_021551a8_11(); virtual void inline_ov004_021551a8_12();
    virtual void inline_ov004_021551a8_13(); virtual void inline_ov004_021551a8_14(); virtual void inline_ov004_021551a8_15(); virtual void inline_ov004_021551a8_16();
    virtual void inline_ov004_021551a8_17(); virtual void inline_ov004_021551a8_18(); virtual void inline_ov004_021551a8_19(); virtual void inline_ov004_021551a8_20();
    virtual void inline_ov004_021551a8_21(); virtual void inline_ov004_021551a8_22(); virtual void inline_ov004_021551a8_23(); virtual void inline_ov004_021551a8_24();
    virtual void inline_ov004_021551a8_25(); virtual void inline_ov004_021551a8_26(); virtual void inline_ov004_021551a8_27(); virtual void inline_ov004_021551a8_28();
    virtual void inline_ov004_021551a8_29(); virtual void inline_ov004_021551a8_30(); virtual void inline_ov004_021551a8_31(); virtual void inline_ov004_021551a8_32();
    virtual void inline_ov004_021551a8_33(); virtual void inline_ov004_021551a8_34(); virtual void inline_ov004_021551a8_35();
    virtual void* inline_ov004_021551a8_36();
};

// USA: GetSelectedItemListItem_ov004_021551a8
extern "C" ARM int GetSelectedItemListItem_ov004_021551a8(void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* grid = FindMenuObjectById_ov023_021f6880(objectList, 0x2c);
    if (!grid) return 0;
#if defined(jpn)
    if (func_ov023_021f6f10(grid) != 7) return 0;
#else
    if (func_ov024_021f6f10(grid) != 7) return 0;
#endif

    short page = *(short*)((char*)grid + 0x5c);
    short categoryGroup, category, subcategory;
    GetItemListCursorCategory_ov004_0215513c(menu, &categoryGroup, &category, &subcategory);
    int selectedEntryIndex = GetMenuGridCursorIndex_ov023_021f9bc8((char*)grid) + (page << 4);

    void* itemTableObject = FindMenuObjectById_ov023_021f6880(objectList, 0x2d);
    if (!itemTableObject) return 0;
#if defined(jpn)
    if (func_ov023_021f6f10(itemTableObject) != 0x11) return 0;
#else
    if (func_ov024_021f6f10(itemTableObject) != 0x11) return 0;
#endif

    void* sortListObject = FindMenuObjectById_ov023_021f6880(objectList, 0x39);
    if (!sortListObject) return 0;
#if defined(jpn)
    if (func_ov023_021f6f10(sortListObject) != 0x12) return 0;
#else
    if (func_ov024_021f6f10(sortListObject) != 0x12) return 0;
#endif

    void* sortList = ((Struct_ov004_021551a8*)sortListObject)->inline_ov004_021551a8_36();
    if (!sortList) return 0;

    struct Struct_ov004_02153c74* entry = *(struct Struct_ov004_02153c74**)sortList;
    if (!entry) return 0;
    short entryIndex = 0;
    while (entry != 0) {
        if (entryIndex == selectedEntryIndex) break;
        entryIndex++;
        entry = entry->pNext_0_;
    }
    return entry ? entry->itemData_4_ : 0;
}
