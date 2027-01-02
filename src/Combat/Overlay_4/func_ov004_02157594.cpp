#include <globaldefs.h>

#if defined(jpn)

struct Struct_ov004_02157594 {
    char unknown_0_[0x5c];
    short unknown_5c_, unknown_5e_;
    unsigned char unknown_60_;
    unsigned char unknown_61_;
};
struct Struct_ov004_02157594_2 {
    char unknown_0_[0xc];
    unsigned char unknown_c_;
    char unknown_d_[0x20 - 0xd];
    char* unknown_20_;
    char unknown_24_[0x104 - 0x24];
    short unknown_104_, unknown_106_;
};
struct Struct_ov004_021707c8 {
    void* unknown_0_;
    short* unknown_4_;
};
struct StringList_02072a68_2;
extern Struct_ov004_021707c8 gAccoladeList_ov004_021707c8;
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void*);
extern "C" StringList_02072a68_2* GetMenuObjectStringList_ov023_021fa598(void*);
extern "C" char* FindStringInList_02072a68(StringList_02072a68_2*, int);
extern "C" void SetMenuGridCell_ov023_021f9b30(Struct_ov004_02157594*, unsigned short, unsigned short, unsigned short);
extern "C" void MoveMenuGridCursorToFilledCell_ov023_021f9d14(Struct_ov004_02157594*, void*);
extern "C" void RedrawMenuWindow_ov023_021f809c(void*, void*);
extern "C" int ShowSelectedAccoladeFrame_ov004_021560e8(void*);

// JPN: RefreshAccoladeList_ov004_021561b0
extern "C" ARM int RefreshAccoladeList_ov004_021561b0(void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    short page;
    Struct_ov004_02157594* grid = (Struct_ov004_02157594*)FindMenuObjectById_ov023_021f6880(objectList, 3);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;
    page = grid->unknown_5c_;
    short pageCount = grid->unknown_5e_;
    void* stringListObject = FindMenuObjectById_ov023_021f6880(objectList, 0xb);
    if (!stringListObject) return 0;
    if (func_ov023_021f6f10(stringListObject) != 4) return 0;
    StringList_02072a68_2* stringList = GetMenuObjectStringList_ov023_021fa598(stringListObject);
    short pageStartIndex = page * 16;
    int shownCount = 0;
    for (short i = 0; i < 16; i++) {
        int labelId = i + 0x6e;
        Struct_ov004_02157594_2* nameLabel = (Struct_ov004_02157594_2*)FindMenuObjectById_ov023_021f6880(objectList, labelId);
        if (!nameLabel || func_ov023_021f6f10(nameLabel) != 8) continue;
        nameLabel->unknown_20_ = NULL;
        nameLabel->unknown_c_ &= ~8;
        int listIndex = i + pageStartIndex;
        if (gAccoladeList_ov004_021707c8.unknown_4_[listIndex] > 0) {
            SetMenuGridCell_ov023_021f9b30(grid, (unsigned short)labelId, (unsigned short)(i >> 1), i & 1);
            nameLabel->unknown_20_ = FindStringInList_02072a68(stringList, gAccoladeList_ov004_021707c8.unknown_4_[listIndex]);
            shownCount++;
        } else {
            SetMenuGridCell_ov023_021f9b30(grid, 0, (unsigned short)(i >> 1), i & 1);
            nameLabel->unknown_c_ |= 8;
        }
    }
    if (shownCount == 0) SetMenuGridCell_ov023_021f9b30(grid, 0x6e, 0, 0);
    MoveMenuGridCursorToFilledCell_ov023_021f9d14(grid, menu);
    grid->unknown_61_ = 0;
    Struct_ov004_02157594_2* listWindow = (Struct_ov004_02157594_2*)FindMenuObjectById_ov023_021f6880(objectList, 0x33);
    if (!listWindow) return 0;
    if (func_ov023_021f6f10(listWindow) != 6) return 0;
    listWindow->unknown_104_ = page;
    listWindow->unknown_106_ = pageCount;
    RedrawMenuWindow_ov023_021f809c(listWindow, menu);
    ShowSelectedAccoladeFrame_ov004_021560e8(menu);
    return 0;
}

#endif
