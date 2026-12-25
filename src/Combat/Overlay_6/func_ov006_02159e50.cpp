#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
enum { Enum_ov006_02159e50_20 = 0xc, Enum_ov006_02159e50_720 = 0x2d8 };
#else
enum { Enum_ov006_02159e50_20 = 0x14, Enum_ov006_02159e50_720 = 0x2d0 };
#endif

struct MenuLayout_0207fdcc_2;
struct KeyRepeat_02081f20_2;
struct SoundEffectManager_02108760;
struct YesNoWindow_020e25e8;

struct KrakPotMenu_ov006_02157a60 {
    char unknown_0_[Enum_ov006_02159e50_20];
    MenuLayout_0207fdcc_2* unknown_14_;
    YesNoWindow_020e25e8* unknown_18_;
    char unknown_1c_[0x28];
    short* pCursorTextId_44_;
    char unknown_48_[0x54];
    char unknown_9c_[Enum_ov006_02159e50_720];
    short yesNoTextId_36c_;
    short activeWindowId_36e_;
    char unknown_370_[0xbc];
    signed char blinkTimer_42c_;
};

extern "C" unsigned char IsKrakPotConfirmPressed_ov006_02158a28(KrakPotMenu_ov006_02157a60* menu);
extern "C" unsigned char IsKrakPotCancelPressed_ov006_02158b78(KrakPotMenu_ov006_02157a60* menu);
extern "C" unsigned char PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void CloseMenuLayoutWindow_0207fdcc(MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" void ResetKeyRepeat_0208203c(KeyRepeat_02081f20_2* keyRepeat);
extern "C" void CloseYesNoWindow_020e25e8(YesNoWindow_020e25e8* yesNoWindow);

extern "C" char gSoundEffectManager_02108760[];

// USA: UpdateKrakPotYesNoChoice_ov006_02159e50
extern "C" ARM signed char UpdateKrakPotYesNoChoice_ov006_02159e50(KrakPotMenu_ov006_02157a60* menu) {
    signed char choice = 0;
    menu->blinkTimer_42c_ = 0;
    menu->pCursorTextId_44_ = &menu->yesNoTextId_36c_;
    if (IsKrakPotConfirmPressed_ov006_02158a28(menu) || g_keyManager.TestKeysPressed(0x200)) {
        PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)gSoundEffectManager_02108760, 1, 0);
        choice = -1;
        if (menu->yesNoTextId_36c_ == 0x22)
            choice = 1;
    } else if (IsKrakPotCancelPressed_ov006_02158b78(menu)) {
        choice = -1;
    }
    if (choice != 0) {
        CloseMenuLayoutWindow_0207fdcc(menu->unknown_14_, menu->activeWindowId_36e_);
        ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)menu->unknown_9c_);
        menu->pCursorTextId_44_ = 0;
    }
    if (menu->unknown_18_ != 0 && choice != 0)
        CloseYesNoWindow_020e25e8(menu->unknown_18_);
    return choice;
}
