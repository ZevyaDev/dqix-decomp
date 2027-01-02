#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetMessageWindow_020421a0(void);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" unsigned short func_ov023_021f6f10(void*);
extern "C" void* GetMenuObjectSpriteSet_ov023_021fad18(void* object);
extern "C" void SetTitleIdleTimeoutEnabled_02012028(void* gameState, unsigned char isEnabled);

// USA: SetTitleMessageWindowSprites_ov004_0216e828
extern "C" ARM int SetTitleMessageWindowSprites_ov004_0216e828(void* menu) {
#if defined(jpn)
    enum { Enum_ov004_0216e828_728 = 0x228, Enum_ov004_0216e828_736 = 0x230 };
#else
    enum { Enum_ov004_0216e828_728 = 0x2d8, Enum_ov004_0216e828_736 = 0x2e0 };
#endif
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int messageWindow = GetMessageWindow_020421a0();
    void* spriteSetObject = FindMenuObjectById_ov023_021f6880(objectList, 0xa);
    if (!spriteSetObject) return 0;
    if (func_ov023_021f6f10(spriteSetObject) != 0xa) return 0;
    void* spriteSet = GetMenuObjectSpriteSet_ov023_021fad18(spriteSetObject);
    if (spriteSet) {
        *(void**)((char*)messageWindow + Enum_ov004_0216e828_728) = spriteSet;
        int spriteList = *(int*)((char*)spriteSet + 0x3c);
        if (spriteList) {
            *(int*)((char*)messageWindow + Enum_ov004_0216e828_736) = spriteList;
        }
    }
    SetTitleIdleTimeoutEnabled_02012028(GameState::GetInstance(), 0);
    return 0;
}
