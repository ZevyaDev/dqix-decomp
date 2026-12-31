#include <globaldefs.h>

extern char* gTreasureMapScreen_ov004_02171010;
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" unsigned int func_ov023_021f6f10(void* arg0);
#if defined(jpn)
enum { Enum_ov004_02163530_6144 = 0x1900 };
#else
enum { Enum_ov004_02163530_6144 = 0x1800 };
#endif

struct Struct_ov004_02163530 { char unknown_0_[0x5c]; short page_5c_; short pageCount_5e_; };

// USA: UpdateTreasureMapPageCount_ov004_02163530
extern "C" ARM int UpdateTreasureMapPageCount_ov004_02163530(void* menu) {
    *(short*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf8) = 1;
    while (*(short*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf8) * 8 < *(unsigned char*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf4)) {
        (*(short*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf8))++;
    }

    void* gridObject = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xa);
    if (gridObject == NULL) {
        return (int)gridObject;
    }

    int objectType = func_ov023_021f6f10(gridObject);
    if (objectType != 7) {
        return objectType;
    }

    struct Struct_ov004_02163530* grid = (struct Struct_ov004_02163530*)gridObject;
    *(short*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf6) = grid->page_5c_;

    short pageCount = *(short*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf8);
    short page = *(short*)(gTreasureMapScreen_ov004_02171010 + Enum_ov004_02163530_6144 + 0xf6);
    grid->page_5c_ = page;
    grid->pageCount_5e_ = pageCount;
    return page;
}
