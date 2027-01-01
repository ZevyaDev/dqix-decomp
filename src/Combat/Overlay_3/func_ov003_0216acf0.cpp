#include <globaldefs.h>
#include "Combat/Main/BattleList.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_0216acf0_1439 = 0x59b };
enum { Enum_ov003_0216acf0_228 = 0xe0 };
enum { Enum_ov003_0216acf0_1240 = 0x4d4 };
enum { Enum_ov003_0216acf0_1244 = 0x4d8 };
enum { Enum_ov003_0216acf0_1152 = 0x47c };
#else
enum { Enum_ov003_0216acf0_1439 = 0x59f };
enum { Enum_ov003_0216acf0_228 = 0xe4 };
enum { Enum_ov003_0216acf0_1240 = 0x4d8 };
enum { Enum_ov003_0216acf0_1244 = 0x4dc };
enum { Enum_ov003_0216acf0_1152 = 0x480 };
#endif

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;
extern "C" TextWindow_0205d0e0* GetCursorTextWindow_0205d8c4(TextWindowManager_0205d81c*);
extern "C" int IsTextWindowOpen_0204c7e0(unsigned char*);

struct SpriteList_0205a254;
struct Sprite_0205a254_2;

struct SpriteList_0205a330;


// USA: DrawBankCursorSprite_ov003_0216acf0
extern "C" ARM void DrawBankCursorSprite_ov003_0216acf0(char* bank) {
    if (!(*(unsigned char*)(bank + Enum_ov003_0216acf0_1439) & 1)) return;

    TextWindow_0205d0e0* cursorWindow = GetCursorTextWindow_0205d8c4((TextWindowManager_0205d81c*)(bank + Enum_ov003_0216acf0_228));
    if (cursorWindow == NULL) return;
    if (!IsTextWindowOpen_0204c7e0((unsigned char*)cursorWindow)) return;
    if (*(unsigned char*)((char*)cursorWindow + 0xc5) & 0x20) return;

    short tileX = *(short*)((char*)cursorWindow + 0xac);
    short tileY = *(short*)((char*)cursorWindow + 0xae);
    short cursorMarkX = *(short*)((char*)cursorWindow + 0xbc);
    short cursorMarkY = *(short*)((char*)cursorWindow + 0xbe);

    short x = (short)(cursorMarkX + (short)(tileX << 3));
    short y = (short)(cursorMarkY + (short)(tileY << 3));

    SpriteList_0205a254* spriteList = *(SpriteList_0205a254**)(bank + Enum_ov003_0216acf0_1240);
    ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(0);

    spriteList = *(SpriteList_0205a254**)(bank + Enum_ov003_0216acf0_1240);
    Sprite_0205a254_2* sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        *(unsigned char*)((char*)sprite + 0x15) |= 8;
    }

    spriteList = *(SpriteList_0205a254**)(bank + Enum_ov003_0216acf0_1240);
    int ticks = *(int*)(bank + Enum_ov003_0216acf0_1244);
    ((OBJSpriteSet::List*)((SpriteList_0205a330*)spriteList))->UpdateAll(ticks);

    spriteList = *(SpriteList_0205a254**)(bank + Enum_ov003_0216acf0_1240);
    sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        *(short*)((char*)sprite + 0x4) = (short)(x - 8);
        *(short*)((char*)sprite + 0x6) = (short)(y - 2);
    }

    ((OBJSpriteSet*)(bank + Enum_ov003_0216acf0_1152))->DrawAll();
}
