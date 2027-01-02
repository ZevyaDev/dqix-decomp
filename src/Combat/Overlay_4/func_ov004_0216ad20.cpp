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

// USA: DrawStorySoFarBGSprites_ov004_0216ad20
extern "C" ARM int DrawStorySoFarBGSprites_ov004_0216ad20(void* menu) {
    unsigned char language = func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
    int languageSpriteIndex = 0;
    switch (language) {
    case 2: languageSpriteIndex = 1; break;
    case 4: languageSpriteIndex = 2; break;
    case 3: languageSpriteIndex = 3; break;
    case 5: languageSpriteIndex = 4; break;
    }

    void* bgLayerObject = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x67);
    if (!bgLayerObject) return 0;
    if (func_ov024_021f6f10(bgLayerObject) != 2) return 0;

    *(unsigned char*)((char*)bgLayerObject + 0xc) |= 1;
    void* bgLayer = GetMenuObjectBGLayer_ov023_021f79e4(bgLayerObject);
    ((BGLayer*)((struct BGLayer_0204b988*)bgLayer))->BlitSpriteByIndex(0, 0, 0, 0xffff);
    if (languageSpriteIndex != 0) {
        ((BGLayer*)((struct BGLayer_0204b8d0*)bgLayer))->BlitSpriteByIndex(languageSpriteIndex, 0, 0, 2, 2, 0x1c, 2, 0xffff);
    }
    ((BGLayer*)((struct BGLayer_02020cb8_2*)bgLayer))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    return 0;
}
