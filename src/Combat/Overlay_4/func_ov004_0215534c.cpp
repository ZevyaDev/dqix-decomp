#if defined(jpn)
#define R(j,u) (j)
#define data_ov015_02193d14 data_ov015_02194844
#define data_ov015_02193d2c data_ov015_0219485c
#define data_ov015_02193d38 data_ov015_02194868
#define data_ov027_021dd8e0 data_ov027_021de1a0
#define func_ov014_0218854c func_ov014_0218942c
#define func_ov014_021885bc func_ov014_0218948c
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


struct MenuGrid_ov004_02153e20 {
    char unknown_0_[0x20];
    short* pCells_20_;
    unsigned short rowCount_24_;
    unsigned short columnCount_26_;
    char unknown_28_[0x34];
    short page_5c_;
    short pageCount_5e_;
};

struct Struct_ov004_0215534c_2 {
    int unknown_0_;
    int pName_4_;
    int unknown_8_;
    unsigned int obtainedFlagNumberBits_c_;
};

struct Struct_ov004_0215534c_3 {
    Struct_ov004_0215534c_3* pNext_0_;
    Struct_ov004_0215534c_2* pItemData_4_;
};

struct Struct_ov004_0215534c_4 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
    char unknown_d_[0x13];
    int pText_20_;
};

class Struct_ov004_0215534c {
public:
	virtual void inline_ov004_0215534c(); virtual void inline_ov004_0215534c_2(); virtual void inline_ov004_0215534c_3(); virtual void inline_ov004_0215534c_4();
	virtual void inline_ov004_0215534c_5(); virtual void inline_ov004_0215534c_6(); virtual void inline_ov004_0215534c_7(); virtual void inline_ov004_0215534c_8();
	virtual void inline_ov004_0215534c_9(); virtual void inline_ov004_0215534c_10(); virtual void inline_ov004_0215534c_11(); virtual void inline_ov004_0215534c_12();
	virtual void inline_ov004_0215534c_13(); virtual void inline_ov004_0215534c_14(); virtual void inline_ov004_0215534c_15(); virtual void inline_ov004_0215534c_16();
	virtual void inline_ov004_0215534c_17(); virtual void inline_ov004_0215534c_18(); virtual void inline_ov004_0215534c_19(); virtual void inline_ov004_0215534c_20();
	virtual void inline_ov004_0215534c_21(); virtual void inline_ov004_0215534c_22(); virtual void inline_ov004_0215534c_23(); virtual void inline_ov004_0215534c_24();
	virtual void inline_ov004_0215534c_25(); virtual void inline_ov004_0215534c_26(); virtual void inline_ov004_0215534c_27(); virtual void inline_ov004_0215534c_28();
	virtual void inline_ov004_0215534c_29(); virtual void inline_ov004_0215534c_30(); virtual void inline_ov004_0215534c_31(); virtual void inline_ov004_0215534c_32();
	virtual void inline_ov004_0215534c_33(); virtual void inline_ov004_0215534c_34(); virtual void inline_ov004_0215534c_35(); virtual void inline_ov004_0215534c_36();
	virtual void inline_ov004_0215534c_37(); virtual void inline_ov004_0215534c_38(); virtual void inline_ov004_0215534c_39(); virtual void inline_ov004_0215534c_40();
	virtual void inline_ov004_0215534c_41(); virtual void inline_ov004_0215534c_42(); virtual void inline_ov004_0215534c_43(); virtual void inline_ov004_0215534c_44();
	virtual void inline_ov004_0215534c_45(); virtual void inline_ov004_0215534c_46(); virtual void inline_ov004_0215534c_47(); virtual void inline_ov004_0215534c_48();
	virtual void inline_ov004_0215534c_49(); virtual void inline_ov004_0215534c_50(); virtual void inline_ov004_0215534c_51(); virtual void inline_ov004_0215534c_52();
	virtual void inline_ov004_0215534c_53(); virtual void inline_ov004_0215534c_54(); virtual void inline_ov004_0215534c_55(); virtual void inline_ov004_0215534c_56();
	virtual void inline_ov004_0215534c_57(); virtual void inline_ov004_0215534c_58(); virtual void inline_ov004_0215534c_59();
	virtual Struct_ov004_0215534c_3** inline_ov004_0215534c_60();
};

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" void* func_0205ec34(void);
extern "C" void MoveMenuGridCursorToFilledCell_ov023_021f9d14(MenuGrid_ov004_02153e20* grid, void* menu);
extern "C" int SetMenuGridCell_ov023_021f9b30(MenuGrid_ov004_02153e20* grid, unsigned short objectId, unsigned int row, unsigned int column);
extern "C" void SetMenuGridCursorWrapped_ov023_021f9da0(void* grid, unsigned char isCursorWrapped);
extern "C" void SetMenuWindowPageNumbers_ov023_021f6630(int menu, int id, short page, short pageCount);
extern "C" int ShowSelectedItemListItemInfo_ov004_021552b8(void* menu);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);

// USA: ShowItemListPage_ov004_0215534c
extern "C" ARM int ShowItemListPage_ov004_0215534c(void* menu) {
    void* objectList;
    short page;
    MenuGrid_ov004_02153e20* grid;
    short pageCount;
    Struct_ov004_0215534c* sortListObject;
    Struct_ov004_0215534c_3** sortList;
    Struct_ov004_0215534c_3* entry;
    unsigned char* flagManager;
    short entryIndex;
    short i;
    int textLabelId;
    Struct_ov004_0215534c_4* textLabel;

    objectList = GetMenuObjectList_ov011_021849c8(menu);
    grid = (MenuGrid_ov004_02153e20*)FindMenuObjectById_ov023_021f6880(objectList, 0x2c);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    page = grid->page_5c_;
    pageCount = grid->pageCount_5e_;
    sortListObject = (Struct_ov004_0215534c*)FindMenuObjectById_ov023_021f6880(objectList, 0x39);
    if (!sortListObject) return 0;
    if (func_ov023_021f6f10(sortListObject) != 0x12) return 0;
    sortList = sortListObject->inline_ov004_0215534c_60();
    if (!sortList) return 0;
    entry = *sortList;
    if (!entry) return 0;
    flagManager = (unsigned char*)func_0205ec34();

    short firstEntryIndex = page * 16;
    entryIndex = 0;
    while (entry) {
        if (entryIndex == firstEntryIndex) break;
        entryIndex++;
        entry = entry->pNext_0_;
    }

    for (i = 0; i < 16; i++) {
        textLabelId = i + 0x1a;
        textLabel = (Struct_ov004_0215534c_4*)FindMenuObjectById_ov023_021f6880(objectList, textLabelId);
        if (textLabel && func_ov023_021f6f10(textLabel) == 8) {
            textLabel->pText_20_ = 0;
            textLabel->flags_c_ &= ~8;
            if (!entry) {
                SetMenuGridCell_ov023_021f9b30(grid, 0, (unsigned short)(i >> 1), (unsigned short)(i & 1));
                textLabel->flags_c_ |= 8;
            } else {
                SetMenuGridCell_ov023_021f9b30(grid, (unsigned short)textLabelId, (unsigned short)(i >> 1), (unsigned short)(i & 1));
                Struct_ov004_0215534c_2* itemData = entry->pItemData_4_;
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

    SetMenuGridCursorWrapped_ov023_021f9da0(grid, 1);
    MoveMenuGridCursorToFilledCell_ov023_021f9d14(grid, menu);
    SetMenuWindowPageNumbers_ov023_021f6630((int)menu, 3, page, pageCount);
    ShowSelectedItemListItemInfo_ov004_021552b8(menu);
    return 0;
}
