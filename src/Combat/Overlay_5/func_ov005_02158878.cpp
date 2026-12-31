#include "Combat/TryApplyElemFields.h"
#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>

#include <std_library_functions.h>
#include "Input/Input.h"

struct TextWindowManager_0205d5d0;
struct TextWindowManager_0205d81c;
struct TextWindowManager_0205d6a0;
struct Struct_ov005_02158e04;
struct SoundEffectManager_02108760;

struct Struct_ov005_02158ed0 {
    int unknown_0_;
    char unknown_4_[0x38 - 4];
    char unknown_38_[0xb0 - 0x38];
    unsigned char unknown_b0_;
};

struct Struct_ov005_02153954 {
    char unknown_0_[0xe10];
    unsigned short* unknown_e10_;
    char unknown_e14_[LOW_REGION(0xee0, 0xee4) - 0xe14];
    Struct_ov005_02158ed0 unknown_ee4_;
    char unknown_f98_[LOW_REGION(0x3d44, 0x3dcc) - LOW_REGION(0xf94, 0xf98)];
    unsigned int flags_3dcc_;
    unsigned char unknown_3dd0_;
    unsigned char unknown_3dd1_;
    unsigned char unknown_3dd2_;
    char unknown_3dd3_[LOW_REGION(0x3d54, 0x3ddc) - LOW_REGION(0x3d4b, 0x3dd3)];
};

extern "C" char gSoundEffectManager_02108760[];

extern "C" void UpdateTextWindowManager_0205d0e0(void* windowManager);
extern "C" void OpenEquipMenuMessageWindow_ov005_021589f4(Struct_ov005_02153954* equipMenuUI);
extern "C" int BuildEquipMenuMessage_ov005_02158b3c(void* equipMenuUI, void* textBuffer);
extern "C" Struct_ov005_02158e04* FindTextWindow_0205d81c(TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char*);
extern "C" int IsEquipMenuConfirmPressed_ov005_02157190(void* arg0);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0* windowManager, int isAll);
// USA: UpdateEquipMenuMessage_ov005_02158878
extern "C" ARM void UpdateEquipMenuMessage_ov005_02158878(Struct_ov005_02153954* equipMenuUI) {
    UpdateTextWindowManager_0205d0e0(&equipMenuUI->unknown_ee4_);
    if (equipMenuUI->unknown_3dd0_ == 0) {
        OpenEquipMenuMessageWindow_ov005_021589f4(equipMenuUI);
        equipMenuUI->unknown_3dd0_++;
        return;
    }
    if (equipMenuUI->unknown_3dd0_ == 1) {
        if (IsTextWindowReady_0204c7cc((unsigned char*)(FindTextWindow_0205d81c((TextWindowManager_0205d81c*)&equipMenuUI->unknown_ee4_, 0)))) {
            if (equipMenuUI->unknown_3dd1_ == 0xc || equipMenuUI->unknown_3dd1_ == 0xd)
                equipMenuUI->flags_3dcc_ |= 0x10000;
        }
        equipMenuUI->unknown_3dd0_++;
        return;
    }
    if (equipMenuUI->unknown_3dd0_ != 2)
        return;
    int isCloseRequested;
    unsigned char isTouchPressed;
    isTouchPressed = g_touchInput.pressed_;
    isCloseRequested = 0;
    int isConfirmPressed = IsEquipMenuConfirmPressed_ov005_02157190(equipMenuUI);
    if (isConfirmPressed | isTouchPressed) {
        PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)gSoundEffectManager_02108760, 1, isCloseRequested);
        if (equipMenuUI->unknown_3dd2_ != 0) {
            equipMenuUI->unknown_3dd1_ = equipMenuUI->unknown_3dd2_;
            equipMenuUI->unknown_3dd2_ = 0;
            memset(equipMenuUI->unknown_e10_, isCloseRequested, LOW_REGION(0x800, 0x960));
            BuildEquipMenuMessage_ov005_02158b3c(equipMenuUI, equipMenuUI->unknown_e10_);
#if defined(jpn)
            SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)&equipMenuUI->unknown_ee4_, isCloseRequested, (int)equipMenuUI->unknown_e10_, 1);
#else
            SetTextWindowText_0205d5d0((TextWindowManager_0205d5d0*)&equipMenuUI->unknown_ee4_, isCloseRequested, (int)equipMenuUI->unknown_e10_, 1, isCloseRequested);
#endif
            return;
        }
        isCloseRequested = 1;
    } else if (g_keyManager.TestKeysPressed(2)) {
        isCloseRequested = 1;
    }
    if (isCloseRequested) {
        CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)&equipMenuUI->unknown_ee4_, 0);
        equipMenuUI->unknown_3dd0_ = 0;
        equipMenuUI->unknown_3dd1_ = 0;
    }
}
