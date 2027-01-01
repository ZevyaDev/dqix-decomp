#include <globaldefs.h>

extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int keys);
extern "C" void func_ov031_02225148(int arg0);
extern "C" int AreKeysPressed_ov031_0223d354(int keys);
extern "C" int AreKeysReleased_ov031_0223d3d4(int keys);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int soundEffectIndex);
extern "C" void SetKeyboardCharacterSet_ov031_02224f20(int);
extern "C" ARM void ToggleKeyboardCapsLock_ov031_022247bc(void);
extern "C" ARM void ToggleKeyboardShift_ov031_022247ec(void);

struct Struct_ov031_02224a74 {
    unsigned char unknown_0_[0x11c];
    unsigned char keyCode_11c_;   // 0x11c
    unsigned char characterSet_11d_;   // 0x11d
    unsigned char unknown_11e_[0x121 - 0x11e];
    signed char cursorKeyIndex_121_;     // 0x121
    unsigned char unknown_122_[0x123 - 0x122];
    unsigned char isEraseKeyEnabled_123_;   // 0x123
    unsigned char isCharacterEntryEnabled_124_;   // 0x124
    unsigned char hasPlayedRefusalSound_125_;   // 0x125
};

extern Struct_ov031_02224a74* gKeyboard_ov031_02250bfc;
extern "C" unsigned char* gKeyboardKeyCodeTables_ov031_0224b424[];
extern "C" unsigned char gKeyboardSpecialKeyCodes_ov031_02248a04[];
extern "C" unsigned char gKeyboardButtonKeyCodes_ov031_022489b8[];

// USA: HandleKeyboardButtonInput_ov031_02224a74
extern "C" ARM void HandleKeyboardButtonInput_ov031_02224a74(void) {
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x20)) func_ov031_02225148(0);
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x40)) func_ov031_02225148(1);
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x10)) func_ov031_02225148(2);
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x80)) func_ov031_02225148(3);

    if (AreKeysPressed_ov031_0223d354(1)) {
        Struct_ov031_02224a74* keyboard = gKeyboard_ov031_02250bfc;
        int cursorKeyIndex = keyboard->cursorKeyIndex_121_;
        if (cursorKeyIndex < 0x2f) {
            if (keyboard->isCharacterEntryEnabled_124_ == 0) {
                PlayWifiSetupSoundEffect_ov031_02236878(9);
                return;
            }
            unsigned char characterSet = keyboard->characterSet_11d_;
            keyboard->keyCode_11c_ = gKeyboardKeyCodeTables_ov031_0224b424[characterSet][cursorKeyIndex];
            if (gKeyboard_ov031_02250bfc->characterSet_11d_ == 1) {
                SetKeyboardCharacterSet_ov031_02224f20(0);
            }
            return;
        } else {
            int specialKeyIndex = cursorKeyIndex - 0x2f;
            if (specialKeyIndex < 4) {
                switch (specialKeyIndex) {
                case 0:
                    ToggleKeyboardCapsLock_ov031_022247bc();
                    return;
                case 1:
                    ToggleKeyboardShift_ov031_022247ec();
                    return;
                case 2:
                    if (keyboard->isCharacterEntryEnabled_124_ == 0) {
                        PlayWifiSetupSoundEffect_ov031_02236878(9);
                        return;
                    }
                    break;
                case 3:
                    if (keyboard->isEraseKeyEnabled_123_ == 0) {
                        PlayWifiSetupSoundEffect_ov031_02236878(9);
                        return;
                    }
                    break;
                }
                if (keyboard->characterSet_11d_ == 1) {
                    SetKeyboardCharacterSet_ov031_02224f20(0);
                }
                gKeyboard_ov031_02250bfc->keyCode_11c_ = gKeyboardSpecialKeyCodes_ov031_02248a04[cursorKeyIndex - 0x2f];
                return;
            } else {
                keyboard->keyCode_11c_ = gKeyboardButtonKeyCodes_ov031_022489b8[cursorKeyIndex - 0x33];
            }
        }
    }

    if (AreKeysPressedOrRepeated_ov031_0223d394(2)) {
        Struct_ov031_02224a74* reloadedKeyboard = gKeyboard_ov031_02250bfc;
        if (reloadedKeyboard->isEraseKeyEnabled_123_ == 0) {
            if (reloadedKeyboard->hasPlayedRefusalSound_125_ != 0) {
                return;
            }
            PlayWifiSetupSoundEffect_ov031_02236878(9);
            gKeyboard_ov031_02250bfc->hasPlayedRefusalSound_125_ = 1;
            return;
        }
        reloadedKeyboard->keyCode_11c_ = 0x80;
        goto after_field36_check;
    } else if (AreKeysReleased_ov031_0223d3d4(2)) {
        gKeyboard_ov031_02250bfc->hasPlayedRefusalSound_125_ = 0;
    }
after_field36_check:

    if (AreKeysPressed_ov031_0223d354(0x400)) {
        ToggleKeyboardCapsLock_ov031_022247bc();
    }
    if (AreKeysPressed_ov031_0223d354(0x800)) {
        ToggleKeyboardShift_ov031_022247ec();
    }
}
