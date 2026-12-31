#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov003_02160678_804 = 0x20c };
enum { Enum_ov003_02160678_1128 = 0x290 };
enum { Enum_ov003_02160678_808 = 0x210 };
#else
enum { Enum_ov003_02160678_804 = 0x324 };
enum { Enum_ov003_02160678_1128 = 0x468 };
enum { Enum_ov003_02160678_808 = 0x328 };
#endif

struct MenuLayout_0207fdcc_2;
extern "C" int IsMenuLayoutWindowOpen_020811d0(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void GetMenuLayoutTextPosition_020809c4(void* menuLayout, int windowId, int textId, short* outX, short* outY);
extern "C" void DrawPattyMenuMetatileAt_ov003_021604f4(char* pattyMenu, int x, int y, short metatileIndex, unsigned char destinationObjIndex);

extern const short gMemberNameTextFirstIds_ov003_0217f400[];
extern const short gMemberListWindowIds_ov003_0217f41a[];

struct Struct_ov003_02160678 {
    char unknown_0_[Enum_ov003_02160678_804];
    struct MenuLayout_0207fdcc_2* pMenuLayout_324_;
    char unknown_328_[Enum_ov003_02160678_1128 - Enum_ov003_02160678_808];
    unsigned char genderIconIds_468_[4];
};

// USA: DrawMemberListGenderIcons_ov003_02160678
extern "C" ARM void DrawMemberListGenderIcons_ov003_02160678(struct Struct_ov003_02160678* pattyMenu) {
    struct MenuLayout_0207fdcc_2* menuLayout = pattyMenu->pMenuLayout_324_;
    if (menuLayout == NULL) {
        return;
    }
    long windowIndex = 0;
    int hasOpenWindow = 0;
    while (gMemberListWindowIds_ov003_0217f41a[windowIndex] >= 0) {
        if (IsMenuLayoutWindowOpen_020811d0(menuLayout, gMemberListWindowIds_ov003_0217f41a[windowIndex])) {
            hasOpenWindow = 1;
            break;
        }
        windowIndex = (short)(windowIndex + 1);
    }
    if (!hasOpenWindow) {
        return;
    }
    short nameTextId = gMemberNameTextFirstIds_ov003_0217f400[windowIndex];
    unsigned char destinationObjIndex = 3;
    for (unsigned char i = 0; i < 4; i++) {
        if (pattyMenu->genderIconIds_468_[i] != 0) {
            short textX;
            short textY;
            GetMenuLayoutTextPosition_020809c4(menuLayout, gMemberListWindowIds_ov003_0217f41a[windowIndex], nameTextId, &textX, &textY);
            DrawPattyMenuMetatileAt_ov003_021604f4((char*)pattyMenu, (short)(textX + 0x38), (short)(textY - 2), pattyMenu->genderIconIds_468_[i] + 8, destinationObjIndex++);
        }
        nameTextId++;
    }
}
