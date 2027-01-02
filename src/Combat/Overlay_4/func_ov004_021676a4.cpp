#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"

struct Struct_02000c9c_8;
extern "C" unsigned char func_0200fb08(struct Struct_02000c9c_8* gameState);

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);

struct Struct_ov004_021676a4 { char unknown_0_[0xc]; unsigned char flags_c_; };
extern "C" Struct_ov004_021676a4* FindMenuObjectById_ov023_021f6880(void* objectList, int id);

extern "C" int func_ov024_021f6f10(void* arg0);
extern "C" void* GetMenuObjectBGLayer_ov023_021f79e4(void* object);

struct BGLayer_0204b988;
struct BGLayer_0204b8d0;
struct BGLayer_02020cb8_2;

// USA: DrawQuestListBGSprites_ov004_021676a4
extern "C" ARM int DrawQuestListBGSprites_ov004_021676a4(void* menu) {
    int language = func_0200fb08((struct Struct_02000c9c_8*)GameState::GetInstance());
    unsigned int languageSpriteIndex = 1;
    switch (language) {
    case 2:
        languageSpriteIndex = 2;
        break;
    case 4:
        languageSpriteIndex = 3;
        break;
    case 3:
        languageSpriteIndex = 4;
        break;
    case 5:
        languageSpriteIndex = 5;
        break;
    }

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    Struct_ov004_021676a4* bgLayerObject = FindMenuObjectById_ov023_021f6880(objectList, 0xd);
    if (!bgLayerObject) return 0;
    if (func_ov024_021f6f10(bgLayerObject) != 2) return 0;

    bgLayerObject->flags_c_ |= 1;
    void* bgLayer = GetMenuObjectBGLayer_ov023_021f79e4(bgLayerObject);
    ((BGLayer*)((struct BGLayer_0204b988*)bgLayer))->BlitSpriteByIndex(1, 0, 0, 0xffff);

    if (languageSpriteIndex > 1) {
        ((BGLayer*)((struct BGLayer_0204b8d0*)bgLayer))->BlitSpriteByIndex(languageSpriteIndex, 0, 0, 0x16, 2, 9, 2, 0xffff);
    }
    ((BGLayer*)((struct BGLayer_02020cb8_2*)bgLayer))->CleanCacheAndUploadIndexBuffer((const void*)(0));
    return 0;
}
