#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" int func_ov023_021f6f10(void* arg0);
struct MenuGrid_ov004_021549e4_2;
extern "C" unsigned int GetMenuGridCursorRow_ov023_021f9bb0(struct MenuGrid_ov004_021549e4_2* grid);
extern "C" int GetSelectedTreasureMapIndex_ov004_021634dc(void* menu);
extern "C" void SetCanvassMap_02011a24(char* gameState, void* canvassMap);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);
extern "C" void QueueInnReceptionTask_ov017_0218d77c(GameResources* gameResources, int entryMode);

extern char* gTreasureMapScreen_ov004_02171010;

// USA: ChooseCanvassMap_ov004_02165a1c
extern "C" ARM int ChooseCanvassMap_ov004_02165a1c(void* menu) {
#if defined(jpn)
    enum { Enum_ov004_02165a1c_452 = 0x1e4 };
#else
    enum { Enum_ov004_02165a1c_452 = 0x1c4 };
#endif
    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xa);
    if (grid == NULL) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;

    unsigned int cursorRow = GetMenuGridCursorRow_ov023_021f9bb0((struct MenuGrid_ov004_021549e4_2*)grid);
    int selectedMapIndex = GetSelectedTreasureMapIndex_ov004_021634dc(menu);
    GameState* gameState = GameState::GetInstance();
    char* screen = gTreasureMapScreen_ov004_02171010;
    unsigned char mapType = *(unsigned char*)((int)(screen + 0xad5) + cursorRow * Enum_ov004_02165a1c_452);
    if (mapType == 1) {
        SetCanvassMap_02011a24((char*)gameState, screen + selectedMapIndex * 0x1c);
    } else if (mapType == 2) {
        SetCanvassMap_02011a24((char*)gameState, screen + selectedMapIndex * 0x1c);
    }
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x73);
    QueueInnReceptionTask_ov017_0218d77c(GetGameResources(), 2);
    return 0;
}
