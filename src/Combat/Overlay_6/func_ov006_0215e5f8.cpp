#include <globaldefs.h>

struct MenuLayout_0207fdcc_2;

extern "C" void ShowMenuLayoutWindow_02080c20(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void HideMenuLayoutWindow_02080c04(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);

struct Struct_ov006_0215e5f8 {
    char unknown_0_[0x394];
    unsigned short flags_394_;
};

// USA: SetKrakPotRecipeListShown_ov006_0215e5f8
extern "C" ARM void SetKrakPotRecipeListShown_ov006_0215e5f8(struct Struct_ov006_0215e5f8* menu, struct MenuLayout_0207fdcc_2* menuLayout, int isShown, unsigned char* outBGSpriteIndex) {
    if (menuLayout == NULL) {
        return;
    }
    if (isShown != 0) {
        menu->flags_394_ |= 0x80;
        *outBGSpriteIndex = 1;
        ShowMenuLayoutWindow_02080c20(menuLayout, 0xd);
        ShowMenuLayoutWindow_02080c20(menuLayout, 0xe);
        ShowMenuLayoutWindow_02080c20(menuLayout, 0xf);
        ShowMenuLayoutWindow_02080c20(menuLayout, 9);
    } else {
        menu->flags_394_ &= ~0x80;
        *outBGSpriteIndex = 0;
        HideMenuLayoutWindow_02080c04(menuLayout, 0xd);
        HideMenuLayoutWindow_02080c04(menuLayout, 0xe);
        HideMenuLayoutWindow_02080c04(menuLayout, 0xf);
        HideMenuLayoutWindow_02080c04(menuLayout, 9);
    }
}
