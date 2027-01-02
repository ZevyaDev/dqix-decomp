#include <globaldefs.h>

#if defined(jpn)
#define RG(u, j) (j)
#else
#define RG(u, j) (u)
#endif
#define J(o) RG(o, (o) - 0x84)

struct MenuLayout_0207fdcc_2;
struct MenuLayout_0207fe44;
struct KeyRepeat_02081f20_2;
struct SoundEffectManager_02108760;

extern "C" short GetMenuLayoutWindowFirstSelectableTextId_02080468(void* menuLayout, int windowId);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId, int arg2);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
extern "C" void SetMenuLayoutWindowCursorMark_02081ea4(struct MenuLayout_0207fdcc_2* menuLayout, int windowId, int hasCursorMark);
extern "C" void ResetKeyRepeat_0208203c(struct KeyRepeat_02081f20_2* keyRepeat);
extern "C" int IsShopConfirmPressed_ov003_021765b4(void* shop);
extern "C" int IsShopCancelPressed_ov003_021766e8(void* shop);
extern struct SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" int _s32_div_f(int a, int b);
extern "C" void CloseMenuLayoutWindows_0207fe44(struct MenuLayout_0207fe44* menuLayout);

// USA: UpdateShopMainMenu_ov003_021786bc
extern "C" ARM void UpdateShopMainMenu_ov003_021786bc(unsigned char* shop) {
    unsigned char step = *(unsigned char*)(shop + J(0x1000 + 0x3f));
    struct MenuLayout_0207fdcc_2* menuLayout = *(struct MenuLayout_0207fdcc_2**)(shop + J(0x89c));

    if (step == 0) {
        *(unsigned short*)(shop + J(0x1000 + 0x46)) &= ~0x400;
        *(short*)(shop + J(0xf00 + 0xfe)) = 2;
        if (*(short*)(shop + J(0x1000 + 4)) < 0) {
            short firstTextId = GetMenuLayoutWindowFirstSelectableTextId_02080468(menuLayout, *(short*)(shop + J(0xf00 + 0xfe)));
            *(short*)(shop + J(0x1000 + 4)) = firstTextId;
        }
        short cursorTextId = *(short*)(shop + J(0x1000 + 4));
        *(short*)((char*)menuLayout + RG(0x36, 0x2a)) = cursorTextId;
        OpenMenuLayoutWindow_020813ec(menuLayout, *(short*)(shop + J(0xf00 + 0xfe)), cursorTextId);
        SetMenuLayoutWindowPalette_02080c68(menuLayout, *(short*)(shop + J(0xf00 + 0xfe)), 0);
        SetMenuLayoutWindowCursorMark_02081ea4(menuLayout, *(short*)(shop + J(0xf00 + 0xfe)), 0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(shop + J(0x88c)));
        *(void**)(shop + J(0xff8)) = 0;
        (*(unsigned char*)(shop + J(0x1000 + 0x3f)))++;
        return;
    }

    if (step != 1) return;

    *(void**)(shop + J(0xff8)) = shop + J(0x1000 + 4);
    if (IsShopConfirmPressed_ov003_021765b4(shop) != 0) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(shop + J(0x88c)));
        *(void**)(shop + J(0xff8)) = 0;

        unsigned char nextState = 0;
        short messageId = -1;
        *(short*)(shop + J(0x1000)) = messageId;
        switch (*(short*)(shop + J(0x1000 + 4))) {
        case 4:
            messageId = 1;
            nextState = 2;
            SetMenuLayoutWindowPalette_02080c68(menuLayout, *(short*)(shop + J(0xf00 + 0xfe)), 1);
            *(short*)(shop + J(0xf00 + 0xfc)) = *(short*)(shop + J(0xf00 + 0xfe));
            *(unsigned short*)(shop + J(0x1000 + 0x46)) |= 0x20;
            *(short*)(shop + J(0x1000 + 0x14)) = 0;
            *(short*)(shop + J(0x1000 + 0x16)) = _s32_div_f(*(unsigned char*)(shop + J(0x835)) + 5, 6);
            *(unsigned short*)(shop + J(0x1000 + 0x46)) &= ~0x400;
            if (*(short*)(shop + J(0x1000 + 0x16)) > 1) {
                *(unsigned short*)(shop + J(0x1000 + 0x46)) |= 0x400;
            }
            break;
        case 5:
            nextState = 3;
            *(short*)(shop + J(0x1000 + 0xc)) = 0x76;
            SetMenuLayoutWindowPalette_02080c68(menuLayout, *(short*)(shop + J(0xf00 + 0xfe)), 1);
            *(short*)(shop + J(0xf00 + 0xfc)) = *(short*)(shop + J(0xf00 + 0xfe));
            break;
        case 6:
            nextState = 9;
            messageId = 6;
            CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
            break;
        }

        *(short*)(shop + J(0x1000 + 0x36)) = messageId;
        *(unsigned char*)(shop + J(0x1000 + 0x3e)) = nextState;
        *(unsigned char*)(shop + J(0x1000 + 0x3f)) = 0;
        return;
    }

    if (IsShopCancelPressed_ov003_021766e8(shop) == 0) return;
    ResetKeyRepeat_0208203c((struct KeyRepeat_02081f20_2*)(shop + J(0x88c)));
    *(void**)(shop + J(0xff8)) = 0;
    *(unsigned char*)(shop + J(0x1000 + 0x3e)) = 9;
    *(short*)(shop + J(0x1000 + 0x36)) = 6;
    CloseMenuLayoutWindows_0207fe44((struct MenuLayout_0207fe44*)menuLayout);
}
