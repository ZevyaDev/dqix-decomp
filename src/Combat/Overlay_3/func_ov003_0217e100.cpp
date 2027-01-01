#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_0217e100_144 = 0x8c };
enum { Enum_ov003_0217e100_120 = 0x74 };
enum { Enum_ov003_0217e100_60 = 0x38 };
#else
enum { Enum_ov003_0217e100_144 = 0x90 };
enum { Enum_ov003_0217e100_120 = 0x78 };
enum { Enum_ov003_0217e100_60 = 0x3c };
#endif

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;
extern "C" TextWindow_0205d0e0* GetCursorTextWindow_0205d8c4(TextWindowManager_0205d81c*);

extern "C" int IsTextWindowOpen_0204c7e0(unsigned char*);

struct Struct_0205c570;
extern "C" int GetCursorIndex_0205d794(Struct_0205c570*);

struct SpriteList_0205a254;
struct Sprite_0205a254_2;

struct SpriteList_0205a330;


// USA: DrawRoomSelectMenuCursorSprite_ov003_0217e100
extern "C" ARM void DrawRoomSelectMenuCursorSprite_ov003_0217e100(void* roomSelectMenu) {
    GameState* gameState = GameState::GetInstance();
    void* windowManager = *(void**)((char*)roomSelectMenu + Enum_ov003_0217e100_144);
    TextWindow_0205d0e0* cursorWindow = GetCursorTextWindow_0205d8c4((TextWindowManager_0205d81c*)windowManager);
    if (cursorWindow == NULL) return;
    if (!IsTextWindowOpen_0204c7e0((unsigned char*)cursorWindow)) return;

    windowManager = *(void**)((char*)roomSelectMenu + Enum_ov003_0217e100_144);
    short tileY = *(short*)((char*)cursorWindow + 0xae);
    short tileX = *(short*)((char*)cursorWindow + 0xac);
    int page = *(int*)((char*)windowManager + 0x68);
    short windowY = tileY << 3;

    int cursorIndex = GetCursorIndex_0205d794((Struct_0205c570*)windowManager);
    short rowIndex = (short)cursorIndex - page * 6;
    short cursorY = (short)((int)rowIndex * 13 + windowY);

    SpriteList_0205a254* spriteList = *(SpriteList_0205a254**)((char*)roomSelectMenu + Enum_ov003_0217e100_120);
    if (spriteList == NULL) return;

    ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(0);
    Sprite_0205a254_2* sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        *(unsigned char*)((char*)sprite + 0x15) |= 8;
    }

    int tickCount = (int)gameState->GetTickCount();
    ((OBJSpriteSet::List*)((SpriteList_0205a330*)spriteList))->UpdateAll(tickCount);

    sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        *(short*)((char*)sprite + 0x4) = (short)((int)tileX << 3) - 4;
        *(short*)((char*)sprite + 0x6) = cursorY + 2;
    }

    ((OBJSpriteSet*)((char*)roomSelectMenu + Enum_ov003_0217e100_60))->DrawAll();
}
