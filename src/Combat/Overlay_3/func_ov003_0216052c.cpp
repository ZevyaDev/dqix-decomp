#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif
#if defined(jpn)
enum { Enum_ov003_0216052c_40 = 0x20 };
enum { Enum_ov003_0216052c_804 = 0x20c };
enum { Enum_ov003_0216052c_808 = 0x210 };
enum { Enum_ov003_0216052c_1124 = 0x28c };
#else
enum { Enum_ov003_0216052c_40 = 0x28 };
enum { Enum_ov003_0216052c_804 = 0x324 };
enum { Enum_ov003_0216052c_808 = 0x328 };
enum { Enum_ov003_0216052c_1124 = 0x464 };
#endif

struct MenuLayout_0207fdcc_2;

extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int IsMenuLayoutWindowOpen_020811d0(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void GetMenuLayoutTextRect_02080a6c(void* menuLayout, int windowId, short textId, short* outX, short* outY, short* outWidth, short* outHeight);
extern "C" void DrawPattyMenuMetatileAt_ov003_021604f4(char* pattyMenu, int x, int y, short metatileIndex, unsigned char destinationObjIndex);

struct Struct_ov003_0216052c {
    short windowIds_0_[3];
};

struct Struct_ov003_0217f3ec {
    char unknown_0_[Enum_ov003_0216052c_40];
    struct Struct_ov003_0216052c windowIds_28_;
};

extern struct Struct_ov003_0217f3ec data_ov003_0217f3ec;
extern short gWirelessEntryTextIds_ov003_0217f448[3][2];

struct Struct_ov003_0216052c_2 {
    char unknown_0_[Enum_ov003_0216052c_804];
    struct MenuLayout_0207fdcc_2* pMenuLayout_324_;
    char unknown_328_[Enum_ov003_0216052c_1124 - Enum_ov003_0216052c_808];
    unsigned int flags_464_;
};

// USA: DrawPavoMenuWirelessEntryIcons_ov003_0216052c
extern "C" ARM void DrawPavoMenuWirelessEntryIcons_ov003_0216052c(struct Struct_ov003_0216052c_2* pattyMenu) {
    if (pattyMenu->pMenuLayout_324_ == NULL) {
        return;
    }
    if (IsLocalWirelessOn_0202b7d8((int*)func_0202ae18()) != 0) {
        return;
    }
    struct MenuLayout_0207fdcc_2* menuLayout = pattyMenu->pMenuLayout_324_;
    if (!(pattyMenu->flags_464_ & 0x10000)) {
        return;
    }
    struct Struct_ov003_0216052c windowIds = data_ov003_0217f3ec.windowIds_28_;
    for (int i = 0; i < 3; i++) {
        short windowId = windowIds.windowIds_0_[i];
        if (IsMenuLayoutWindowOpen_020811d0(menuLayout, windowId)) {
            unsigned char destinationObjIndex = 1;
            for (unsigned char j = 0; j < 2; j++) {
                short textId = gWirelessEntryTextIds_ov003_0217f448[i][j];
                if (textId >= 0) {
                    short textX, textY, textWidth, var10;
                    GetMenuLayoutTextRect_02080a6c(menuLayout, windowId, textId, &textX, &textY, &textWidth, &var10);
#if !defined(jpn)
                    var10 = (16 - var10) >> 1;
#endif
                    short iconX = textX + textWidth + 6;
#if defined(jpn)
                    short iconY = textY - 3;
#else
                    short iconY = textY - var10 + 1;
#endif
                    DrawPattyMenuMetatileAt_ov003_021604f4((char*)pattyMenu, iconX, iconY, 0, destinationObjIndex++);
                }
            }
            return;
        }
    }
}
