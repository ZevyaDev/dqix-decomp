#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov024_021f6f10(void* arg0);
struct Struct_02000c9c_8;
extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);
extern "C" void* GetMenuObjectBGLayer_ov023_021f79e4(void* object);

struct BGLayer_0204b988;

struct BGLayer_0204b8d0;

struct BGLayer_02020cb8_2;

struct Struct_ov004_0215de9c;
extern "C" void SetMenuSpriteTouchRect_ov023_021fb25c(Struct_ov004_0215de9c*, unsigned int, unsigned int, unsigned int, int);

// USA: DrawTreasureMapBGSpritesAndSetTouchRect_ov004_02165c04
extern "C" ARM int DrawTreasureMapBGSpritesAndSetTouchRect_ov004_02165c04(void* menu) {
    unsigned char language = func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
    unsigned short touchWidth = 0x4a;
    unsigned int languageSpriteIndex = 0;
    switch (language) {
    case 2: languageSpriteIndex = 1; touchWidth = 0x5a; break;
    case 4: languageSpriteIndex = 2; touchWidth = 0x80; break;
    case 3: languageSpriteIndex = 3; break;
    case 5: languageSpriteIndex = 4; touchWidth = 0x78; break;
    }

    void* bgLayerObject = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 3);
    if (!bgLayerObject) return 0;
    if (func_ov024_021f6f10(bgLayerObject) != 2) return 0;

    *(unsigned char*)((char*)bgLayerObject + 0xc) |= 1;
    void* bgLayer = GetMenuObjectBGLayer_ov023_021f79e4(bgLayerObject);
    ((BGLayer*)((struct BGLayer_0204b988*)bgLayer))->BlitSpriteByIndex(0, 0, 0, 0xffff);
    if (languageSpriteIndex != 0) {
        ((BGLayer*)((struct BGLayer_0204b8d0*)bgLayer))->BlitSpriteByIndex(languageSpriteIndex, 0, 0, 0x16, 2, 9, 3, 0xffff);
    }
    ((BGLayer*)((struct BGLayer_02020cb8_2*)bgLayer))->CleanCacheAndUploadIndexBuffer((const void*)(0));

    void* menuSprite = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x1f8);
    if (menuSprite && func_ov024_021f6f10(menuSprite) == 1) {
        if (!menuSprite) return 0;
        SetMenuSpriteTouchRect_ov023_021fb25c((struct Struct_ov004_0215de9c*)menuSprite, 0, 0, touchWidth, 0x11);
    }
    return 0;
}
