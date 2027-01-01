#include <globaldefs.h>
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_02175fd4_4088 = 0xf74 };
enum { Enum_ov003_02175fd4_4094 = 0xf7a };
enum { Enum_ov003_02175fd4_2204 = 0x818 };
enum { Enum_ov003_02175fd4_4064 = 0xf5c };
enum { Enum_ov003_02175fd4_2008 = 0x754 };
#else
enum { Enum_ov003_02175fd4_4088 = 0xff8 };
enum { Enum_ov003_02175fd4_4094 = 0xffe };
enum { Enum_ov003_02175fd4_2204 = 0x89c };
enum { Enum_ov003_02175fd4_4064 = 0xfe0 };
enum { Enum_ov003_02175fd4_2008 = 0x7d8 };
#endif

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc;
extern "C" TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(MenuLayout_0207fdcc_2* menuLayout, int windowId);

extern "C" int IsTextWindowOpen_0204c7e0(unsigned char* textWindow);

struct YesNoWindow_020e28dc;
extern "C" int IsYesNoWindowOpen_020e28dc(struct YesNoWindow_020e28dc* yesNoWindow);

extern "C" void GetMenuLayoutTextPosition_020809c4(void* menuLayout, int windowId, int textId, short* outX, short* outY);

struct YesNoWindow_020e263c_2;
extern "C" void UpdateYesNoWindow_020e263c(struct YesNoWindow_020e263c_2* yesNoWindow, int ticks);

struct YesNoWindow_020e28f0;
extern "C" void SetYesNoWindowCursorPosition_020e28f0(struct YesNoWindow_020e28f0* yesNoWindow, short x, short y);


// USA: DrawShopMenuCursorSprite_ov003_02175fd4
extern "C" ARM void DrawShopMenuCursorSprite_ov003_02175fd4(unsigned char* shop) {
    if (*(void**)(shop + Enum_ov003_02175fd4_4088) == NULL) {
        return;
    }
    if (*(short*)(shop + Enum_ov003_02175fd4_4094) < 0) {
        return;
    }
    TextWindow_0207fdcc* window = FindMenuLayoutWindow_02081da8(*(MenuLayout_0207fdcc_2**)(shop + Enum_ov003_02175fd4_2204), *(short*)(shop + Enum_ov003_02175fd4_4094));
    if (window == NULL) {
        return;
    }
    if (IsTextWindowOpen_0204c7e0((unsigned char*)window) == 0 || *(void**)(shop + 0x0) == NULL) {
        return;
    }
    if (IsYesNoWindowOpen_020e28dc(*(YesNoWindow_020e28dc**)(shop + 0x0)) != 0) {
        return;
    }
    short x, y;
    GetMenuLayoutTextPosition_020809c4(*(MenuLayout_0207fdcc_2**)(shop + Enum_ov003_02175fd4_2204), *(short*)(shop + Enum_ov003_02175fd4_4094), *(short*)*(void**)(shop + Enum_ov003_02175fd4_4088), &x, &y);
    UpdateYesNoWindow_020e263c(*(YesNoWindow_020e263c_2**)(shop + 0x0), *(int*)(shop + Enum_ov003_02175fd4_4064));
    x = x - 0x10;
    y = y - 3;
    SetYesNoWindowCursorPosition_020e28f0(*(YesNoWindow_020e28f0**)(shop + 0x0), x, y);
    ((OBJSpriteSet*)(shop + Enum_ov003_02175fd4_2008))->DrawAll();
}
