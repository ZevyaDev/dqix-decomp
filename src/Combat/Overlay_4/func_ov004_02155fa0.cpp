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

// USA: DrawItemListBGSprites_ov004_02155fa0
extern "C" ARM int DrawItemListBGSprites_ov004_02155fa0(void* menu) {
    unsigned char language = func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
    unsigned int languageSpriteIndex = 1;
    switch (language) {
    case 2: languageSpriteIndex = 2; break;
    case 4: languageSpriteIndex = 3; break;
    case 3: languageSpriteIndex = 4; break;
    case 5: languageSpriteIndex = 5; break;
    }

    void* bgLayerObject = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xc);
    if (!bgLayerObject) return 0;
    if (func_ov024_021f6f10(bgLayerObject) != 2) return 0;

    *(unsigned char*)((char*)bgLayerObject + 0xc) |= 1;
    void* bgLayer = GetMenuObjectBGLayer_ov023_021f79e4(bgLayerObject);
    ((BGLayer*)((struct BGLayer_0204b988*)bgLayer))->BlitSpriteByIndex(1, 0, 0, 0xffff);
    if (languageSpriteIndex > 1) {
        ((BGLayer*)((struct BGLayer_0204b8d0*)bgLayer))->BlitSpriteByIndex(languageSpriteIndex, 0, 0, 0x16, 2, 9, 2, 0xffff);
    }
    ((BGLayer*)((struct BGLayer_02020cb8_2*)bgLayer))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    return 0;
}
