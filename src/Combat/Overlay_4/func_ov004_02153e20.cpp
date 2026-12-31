#if defined(jpn)
#define R(j,u) (j)
#define data_ov001_02164ca4 data_ov001_02166270
#define data_ov028_021d9aa0 data_ov028_021da400
#define func_ov014_0218854c func_ov014_0218942c
#define func_ov014_021885bc func_ov014_0218948c
#define func_ov015_02191f04 func_ov015_02192a48
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct MenuGrid_ov004_02153e20;

struct Struct_ov004_02153e20_2 {
    int unknown_0_;
    int pName_4_;
    int unknown_8_;
    unsigned int obtainedFlagNumberBits_c_;
};

struct Struct_ov004_02153e20_3 {
    Struct_ov004_02153e20_3* pNext_0_;
    Struct_ov004_02153e20_2* pItemData_4_;
};

struct Struct_ov004_02153e20_4 {
    char unknown_0_[0x5c];
    short page_5c_;
    short pageCount_5e_;
};

struct Struct_ov004_02153e20_5 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
    char unknown_d_[0x13];
    int pText_20_;
};

struct Struct_ov004_02153e20_6 {
    char unknown_0_[0x104];
    short page_104_;
    short pageCount_106_;
};

class Struct_ov004_02153e20_7 {
public:
    virtual void inline_ov004_02153e20(); virtual void inline_ov004_02153e20_2(); virtual void inline_ov004_02153e20_3(); virtual void inline_ov004_02153e20_4();
    virtual void inline_ov004_02153e20_5(); virtual void inline_ov004_02153e20_6(); virtual void inline_ov004_02153e20_7(); virtual void inline_ov004_02153e20_8();
    virtual void inline_ov004_02153e20_9(); virtual void inline_ov004_02153e20_10(); virtual void inline_ov004_02153e20_11(); virtual void inline_ov004_02153e20_12();
    virtual void inline_ov004_02153e20_13(); virtual void inline_ov004_02153e20_14(); virtual void inline_ov004_02153e20_15(); virtual void inline_ov004_02153e20_16();
    virtual void inline_ov004_02153e20_17(); virtual void inline_ov004_02153e20_18(); virtual void inline_ov004_02153e20_19(); virtual void inline_ov004_02153e20_20();
    virtual void inline_ov004_02153e20_21(); virtual void inline_ov004_02153e20_22(); virtual void inline_ov004_02153e20_23(); virtual void inline_ov004_02153e20_24();
    virtual void inline_ov004_02153e20_25(); virtual void inline_ov004_02153e20_26(); virtual void inline_ov004_02153e20_27(); virtual void inline_ov004_02153e20_28();
    virtual void inline_ov004_02153e20_29(); virtual void inline_ov004_02153e20_30(); virtual void inline_ov004_02153e20_31(); virtual void inline_ov004_02153e20_32();
    virtual void inline_ov004_02153e20_33(); virtual void inline_ov004_02153e20_34(); virtual void inline_ov004_02153e20_35(); virtual void inline_ov004_02153e20_36();
    virtual void inline_ov004_02153e20_37(); virtual void inline_ov004_02153e20_38(); virtual void inline_ov004_02153e20_39(); virtual void inline_ov004_02153e20_40();
    virtual void inline_ov004_02153e20_41(); virtual void inline_ov004_02153e20_42(); virtual void inline_ov004_02153e20_43(); virtual void inline_ov004_02153e20_44();
    virtual void inline_ov004_02153e20_45(); virtual void inline_ov004_02153e20_46(); virtual void inline_ov004_02153e20_47(); virtual void inline_ov004_02153e20_48();
    virtual void inline_ov004_02153e20_49(); virtual void inline_ov004_02153e20_50(); virtual void inline_ov004_02153e20_51(); virtual void inline_ov004_02153e20_52();
    virtual void inline_ov004_02153e20_53(); virtual void inline_ov004_02153e20_54(); virtual void inline_ov004_02153e20_55(); virtual void inline_ov004_02153e20_56();
    virtual void inline_ov004_02153e20_57(); virtual void inline_ov004_02153e20_58(); virtual void inline_ov004_02153e20_59();
    virtual Struct_ov004_02153e20_3** inline_ov004_02153e20_60();
};

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" unsigned char* func_0205ec34(void);
extern "C" int SetMenuGridCell_ov023_021f9b30(struct MenuGrid_ov004_02153e20* grid, unsigned short objectId, unsigned int row, unsigned int column);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
extern "C" void MoveMenuGridCursorToFilledCell_ov023_021f9d14(void* grid, void* menu);
extern "C" void RedrawMenuWindow_ov023_021f809c(void* window, void* menu);
extern "C" int ShowSelectedWardrobeItemInfo_ov004_02153d8c(void* menu);

// USA: ShowWardrobePage_ov004_02153e20
extern "C" ARM int ShowWardrobePage_ov004_02153e20(void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    short page, pageCount;
    Struct_ov004_02153e20_4* grid = (Struct_ov004_02153e20_4*)FindMenuObjectById_ov023_021f6880(objectList, 0x2c);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    page = grid->page_5c_;
    pageCount = grid->pageCount_5e_;
    Struct_ov004_02153e20_7* sortListObject = (Struct_ov004_02153e20_7*)FindMenuObjectById_ov023_021f6880(objectList, 0x39);
    if (!sortListObject) return 0;
    if (func_ov023_021f6f10(sortListObject) != 0x12) return 0;
    Struct_ov004_02153e20_3** sortList = sortListObject->inline_ov004_02153e20_60();
    if (!sortList) return 0;
    Struct_ov004_02153e20_3* entry = *sortList;
    if (!entry) return 0;
    unsigned char* flagManager = func_0205ec34();

    short firstEntryIndex = page * 16;
    short entryIndex = 0;
    while (entry) {
        if (entryIndex == firstEntryIndex) break;
        entryIndex++;
        entry = entry->pNext_0_;
    }

    for (short i = 0; i < 16; i++) {
        int textLabelId = i + 0x1a;
        Struct_ov004_02153e20_5* textLabel = (Struct_ov004_02153e20_5*)FindMenuObjectById_ov023_021f6880(objectList, textLabelId);
        if (textLabel && func_ov023_021f6f10(textLabel) == 8) {
            textLabel->pText_20_ = 0;
            textLabel->flags_c_ &= ~8;
            if (!entry) {
                SetMenuGridCell_ov023_021f9b30((MenuGrid_ov004_02153e20*)grid, 0, (unsigned short)(i >> 1), (unsigned short)(i & 1));
                textLabel->flags_c_ |= 8;
            } else {
                SetMenuGridCell_ov023_021f9b30((MenuGrid_ov004_02153e20*)grid, (unsigned short)textLabelId, (unsigned short)(i >> 1), (unsigned short)(i & 1));
                Struct_ov004_02153e20_2* itemData = entry->pItemData_4_;
                if (itemData) {
                    int obtainedFlagNumber = (unsigned short)((itemData->obtainedFlagNumberBits_c_ << 9) >> 21);
                    if (obtainedFlagNumber > 0) {
                        if (func_0206dfb0((int)flagManager, flagManager + 0x8c, obtainedFlagNumber + 0x76 + 0xc00)) {
                            textLabel->pText_20_ = itemData->pName_4_;
                        }
                    }
                }
                entry = entry->pNext_0_;
            }
        }
    }

    MoveMenuGridCursorToFilledCell_ov023_021f9d14(grid, menu);
    Struct_ov004_02153e20_6* window = (Struct_ov004_02153e20_6*)FindMenuObjectById_ov023_021f6880(objectList, 3);
    if (!window) return 0;
    if (func_ov023_021f6f10(window) != 6) return 0;
    window->page_104_ = page;
    window->pageCount_106_ = pageCount;
    RedrawMenuWindow_ov023_021f809c(window, menu);
    ShowSelectedWardrobeItemInfo_ov004_02153d8c(menu);
    return 0;
}
