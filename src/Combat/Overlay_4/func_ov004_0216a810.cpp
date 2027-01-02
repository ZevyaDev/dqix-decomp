#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov024_021f6f10(void* arg0);
struct Struct_02000c9c_8;
extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);
struct Struct_ov004_0215de9c;
extern "C" void SetMenuSpriteTouchRect_ov023_021fb25c(Struct_ov004_0215de9c* menuSprite, unsigned int touchOffsetX, unsigned int touchOffsetY, unsigned int touchWidth, int touchHeight);

// USA: SetPalsMenuSpriteTouchRects_ov004_0216a810
extern "C" ARM int SetPalsMenuSpriteTouchRects_ov004_0216a810(void* menu) {
    GameState* gameState = GameState::GetInstance();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    struct Struct_ov004_0215de9c* palsListButton = (struct Struct_ov004_0215de9c*)FindMenuObjectById_ov023_021f6880(objectList, 0x1e);
    if (!palsListButton) return 0;
    if (func_ov024_021f6f10(palsListButton) != 1) return 0;
    switch (func_0200fb08((struct Struct_02000c9c_8*)gameState)) {
        case 1: SetMenuSpriteTouchRect_ov023_021fb25c(palsListButton, 0, 0, 0x58, 0x10); break;
        case 2: SetMenuSpriteTouchRect_ov023_021fb25c(palsListButton, 0, 0, 0x50, 0x10); break;
        case 3: SetMenuSpriteTouchRect_ov023_021fb25c(palsListButton, 0, 0, 0x50, 0x10); break;
        case 4: SetMenuSpriteTouchRect_ov023_021fb25c(palsListButton, 0, 0, 0x60, 0x10); break;
        case 5: SetMenuSpriteTouchRect_ov023_021fb25c(palsListButton, 0, 0, 0x60, 0x10); break;
    }
    struct Struct_ov004_0215de9c* ownRecordsButton = (struct Struct_ov004_0215de9c*)FindMenuObjectById_ov023_021f6880(objectList, 0x1f);
    if (!ownRecordsButton) return 0;
    if (func_ov024_021f6f10(ownRecordsButton) != 1) return 0;
    switch (func_0200fb08((struct Struct_02000c9c_8*)gameState)) {
        case 1: SetMenuSpriteTouchRect_ov023_021fb25c(ownRecordsButton, 8, 0, 0x58, 0x10); break;
        case 2: SetMenuSpriteTouchRect_ov023_021fb25c(ownRecordsButton, 0x10, 0, 0x50, 0x10); break;
        case 3: SetMenuSpriteTouchRect_ov023_021fb25c(ownRecordsButton, 0x10, 0, 0x50, 0x10); break;
        case 4: SetMenuSpriteTouchRect_ov023_021fb25c(ownRecordsButton, 0, 0, 0x60, 0x10); break;
        case 5: SetMenuSpriteTouchRect_ov023_021fb25c(ownRecordsButton, 0, 0, 0x60, 0x10); break;
    }
    return 0;
}
