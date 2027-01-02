#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Grotto/Main/TreasureMapMetadata.h"
#include "NitroSDK/Memory.h"

#if defined(jpn)
enum { Enum_ov004_02164c18_6388 = 0x19f4 };
#else
enum { Enum_ov004_02164c18_6388 = 0x18f4 };
#endif

struct Struct_ov004_02164c18 {
    TreasureMapMetadata maps_0_[99];
    char unknown_ad4_[Enum_ov004_02164c18_6388 - 99 * 0x1c];
    unsigned char mapCount_18f4_;
    char unknown_18f5_;
    short page_18f6_;
    short pageCount_18f8_;
};

struct Struct_ov004_02164c18_2 {
    char unknown_0_[0x5c];
    short page_5c_;
    short pageCount_5e_;
};

extern "C" void GetZone3D_02012fe4(GameState* arg0);
extern "C" int GetSelectedTreasureMapIndex_ov004_021634dc(void* menu);
extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" struct Struct_ov004_02164c18_2* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
extern "C" void SetMenuGridCursorRow_ov023_021f9ba8(void* grid, unsigned short row);
extern "C" void ShowTreasureMapInfo_ov004_021636b0(void* menu, void* mapImageName);
extern "C" int UpdateTreasureMapPageCount_ov004_02163530(void* menu);
extern "C" void RefreshTreasureMapList_ov004_02164084(void* menu);

extern struct Struct_ov004_02164c18* gTreasureMapScreen_ov004_02171010;
extern char data_ov004_02170598[];

// USA: RemoveSelectedTreasureMap_ov004_02164c18
extern "C" ARM int RemoveSelectedTreasureMap_ov004_02164c18(void* menu) {
    if (gTreasureMapScreen_ov004_02171010->mapCount_18f4_ == 0) {
        return 0;
    }
    GetZone3D_02012fe4(GameState::GetInstance());
    int mapIndex = GetSelectedTreasureMapIndex_ov004_021634dc(menu);
    if (gTreasureMapScreen_ov004_02171010->maps_0_[mapIndex].GetInitialByteUnknownBit()) {
        return 0;
    }

    int i;
    for (i = mapIndex; i < gTreasureMapScreen_ov004_02171010->mapCount_18f4_ - 1; i++) {
        VectorizedInvertedMemcpy(&gTreasureMapScreen_ov004_02171010->maps_0_[i + 1], &gTreasureMapScreen_ov004_02171010->maps_0_[i], sizeof(TreasureMapMetadata));
    }
    int j;
    for (j = gTreasureMapScreen_ov004_02171010->mapCount_18f4_ - 1; j < 99; j++) {
        VectorizedMemset(&gTreasureMapScreen_ov004_02171010->maps_0_[j], 0, sizeof(TreasureMapMetadata));
    }

    if (mapIndex + 1 == gTreasureMapScreen_ov004_02171010->mapCount_18f4_ && mapIndex != 0) {
        struct Struct_ov004_02164c18_2* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xa);
        if (grid == 0) {
            return 0;
        }
        if (func_ov023_021f6f10(grid) != 7) {
            return 0;
        }
        gTreasureMapScreen_ov004_02171010->page_18f6_ = (mapIndex - 1) / 8;
        short cursorRow = (mapIndex - 1) % 8;
        short pageCount = gTreasureMapScreen_ov004_02171010->pageCount_18f8_;
        short page = gTreasureMapScreen_ov004_02171010->page_18f6_;
        grid->page_5c_ = page;
        grid->pageCount_5e_ = pageCount;
        SetMenuGridCursorRow_ov023_021f9ba8(grid, cursorRow);
    }

    gTreasureMapScreen_ov004_02171010->mapCount_18f4_--;
    if (gTreasureMapScreen_ov004_02171010->mapCount_18f4_ == 0) {
        ShowTreasureMapInfo_ov004_021636b0(menu, data_ov004_02170598);
    }
    UpdateTreasureMapPageCount_ov004_02163530(menu);
    RefreshTreasureMapList_ov004_02164084(menu);
    return 0;
}
