#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_02160134_1187 = 0x2cb };
enum { Enum_ov003_02160134_804 = 0x20c };
enum { Enum_ov003_02160134_912 = 0x278 };
enum { Enum_ov003_02160134_820 = 0x21c };
enum { Enum_ov003_02160134_792 = 0x200 };
enum { Enum_ov003_02160134_1124 = 0x28c };
enum { Enum_ov003_02160134_908 = 0x274 };
enum { Enum_ov003_02160134_1120 = 0x288 };
#else
enum { Enum_ov003_02160134_1187 = 0x4a3 };
enum { Enum_ov003_02160134_804 = 0x324 };
enum { Enum_ov003_02160134_912 = 0x390 };
enum { Enum_ov003_02160134_820 = 0x334 };
enum { Enum_ov003_02160134_792 = 0x318 };
enum { Enum_ov003_02160134_1124 = 0x464 };
enum { Enum_ov003_02160134_908 = 0x38c };
enum { Enum_ov003_02160134_1120 = 0x460 };
#endif

struct MenuLayout_0207fcb8;
extern "C" void ClearMenuLayoutBGScreenData_0207fcb8(struct MenuLayout_0207fcb8* menuLayout);
struct MenuLayout_0207fd00;
extern "C" void DrawMenuLayoutWindows_0207fd00(struct MenuLayout_0207fd00* menuLayout);
extern "C" void FillBGUnderMenuLayoutWindows_0207fe80(void* menuLayout, int fillBGIndex, int windowBGIndex, int screenEntry);
struct MenuLayout_0207fd44_2;
extern "C" void FlushMenuLayoutBGScreenData_0207fd44(struct MenuLayout_0207fd44_2* menuLayout);
extern "C" void DrawPattyPavoMenuBG_ov003_02166fc4(void* pattyMenu);
struct YesNoWindow_020e28dc;
extern "C" int IsYesNoWindowOpen_020e28dc(struct YesNoWindow_020e28dc* yesNoWindow);
struct YesNoWindow_020e2794_2;
extern "C" void DrawYesNoWindow_020e2794(struct YesNoWindow_020e2794_2* yesNoWindow, void* spriteSet);
extern "C" void DrawPattyPavoMenuCursor_ov003_0216039c(void* pattyMenu);
struct Struct_ov003_02160134;
extern "C" void DrawMemberInfoPanel_ov003_02167548(struct Struct_ov003_02160134* memberInfoPanel);
struct SpriteList_0205a254;
struct Sprite_0205a254_2;
struct SpriteList_0205a330;
extern "C" void SetSpriteDrawPosition_020e27ec(struct SpriteList_0205a254* spriteList, int spriteId, short x, short y);

// USA: DrawPattyPavoMenu_ov003_02160134
extern "C" ARM void DrawPattyPavoMenu_ov003_02160134(char* pattyMenu) {
    if (*(unsigned char*)(pattyMenu + Enum_ov003_02160134_1187) == 0) return;

    void* menuLayout = *(void**)(pattyMenu + Enum_ov003_02160134_804);
    if (menuLayout != 0) {
        ClearMenuLayoutBGScreenData_0207fcb8((struct MenuLayout_0207fcb8*)menuLayout);
        DrawMenuLayoutWindows_0207fd00((struct MenuLayout_0207fd00*)menuLayout);
        FillBGUnderMenuLayoutWindows_0207fe80(menuLayout, 1, 2, 1);
        FlushMenuLayoutBGScreenData_0207fd44((struct MenuLayout_0207fd44_2*)menuLayout);
    }
    DrawPattyPavoMenuBG_ov003_02166fc4(pattyMenu);

    if (*(void**)(pattyMenu + Enum_ov003_02160134_912) != 0 && IsYesNoWindowOpen_020e28dc((struct YesNoWindow_020e28dc*)*(void**)(pattyMenu + Enum_ov003_02160134_912)) != 0) {
        DrawYesNoWindow_020e2794((struct YesNoWindow_020e2794_2*)*(void**)(pattyMenu + Enum_ov003_02160134_912), pattyMenu + Enum_ov003_02160134_820);
    }
    DrawPattyPavoMenuCursor_ov003_0216039c(pattyMenu);

    if (*(struct Struct_ov003_02160134**)(pattyMenu + Enum_ov003_02160134_792) != 0) {
        DrawMemberInfoPanel_ov003_02167548(*(struct Struct_ov003_02160134**)(pattyMenu + Enum_ov003_02160134_792));
    }

    if (!(*(unsigned int*)(pattyMenu + Enum_ov003_02160134_1124) & 0x2000000)) return;

    struct SpriteList_0205a254* spriteList = *(struct SpriteList_0205a254**)(pattyMenu + Enum_ov003_02160134_908);
    ((OBJSpriteSet::List*)(spriteList))->PlaySpriteAnimation(1);

    spriteList = *(struct SpriteList_0205a254**)(pattyMenu + Enum_ov003_02160134_908);
    struct Sprite_0205a254_2* sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(0));
    if (sprite != NULL) {
        *(unsigned char*)((char*)sprite + 0x15) &= ~8;
    }

    spriteList = *(struct SpriteList_0205a254**)(pattyMenu + Enum_ov003_02160134_908);
    sprite = ((Sprite_0205a254_2*)((OBJSpriteSet::List*)(spriteList))->GetSprite(1));
    if (sprite != NULL) {
        *(unsigned char*)((char*)sprite + 0x15) |= 8;
    }

    spriteList = *(struct SpriteList_0205a254**)(pattyMenu + Enum_ov003_02160134_908);
    int ticks = *(int*)(pattyMenu + Enum_ov003_02160134_1120);
    ((OBJSpriteSet::List*)((struct SpriteList_0205a330*)spriteList))->UpdateAll(ticks);

    spriteList = *(struct SpriteList_0205a254**)(pattyMenu + Enum_ov003_02160134_908);
    SetSpriteDrawPosition_020e27ec(spriteList, 1, 0xd7, 0x96);

    ((OBJSpriteSet*)(pattyMenu + Enum_ov003_02160134_820))->DrawAll();
}
