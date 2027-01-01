#include <globaldefs.h>

struct Struct_ov031_022489c4 { unsigned short xOrWidth_0_, unknown_2_; };
struct Struct_ov031_022493b8 { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };
extern Struct_ov031_022493b8 gFullScreenTouchRect_ov031_022493b8;
extern "C" void MakeTouchRect_ov031_0223cb34(Struct_ov031_022489c4*, Struct_ov031_022489c4*, Struct_ov031_022493b8*);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);

struct Struct_ov031_022242ec {
    char unknown_0_[0x11e];
    signed char touchedKeyIndex_11e_;
    char unknown_11f_[4];
    unsigned char isEraseKeyEnabled_123_;
    unsigned char isCharacterEntryEnabled_124_;
};
extern Struct_ov031_022242ec* gKeyboard_ov031_02250bfc;
extern Struct_ov031_022489c4 gKeyboardKeyPositions_ov031_02248a0c[47];
extern Struct_ov031_022489c4 gKeyboardKeySize_ov031_022489c8;
extern Struct_ov031_022489c4 gKeyboardCapsLockKeySize_ov031_022489f4[4];
extern Struct_ov031_022489c4 gKeyboardSpecialKeyPositions_ov031_022489e4[4];
extern int gKeyboardSpecialKeySoundEffects_ov031_0224b43c[4];
extern Struct_ov031_022489c4 gKeyboardButtonPositions_ov031_022489dc[2];
extern Struct_ov031_022489c4 gKeyboardButtonSize_ov031_022489c4;
extern "C" int IsTouchPressInRect_ov031_0223d49c(Struct_ov031_022493b8*);

// USA: HandleKeyboardTouchPress_ov031_022242ec
extern "C" ARM void HandleKeyboardTouchPress_ov031_022242ec() {
    Struct_ov031_022493b8 touchRect;
    if (!IsTouchPressInRect_ov031_0223d49c(&gFullScreenTouchRect_ov031_022493b8)) return;
    gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ = -1;
    {
        Struct_ov031_022489c4* keySize;
        Struct_ov031_022489c4* keyPosition;
        int keyIndex;
        keyPosition = gKeyboardKeyPositions_ov031_02248a0c;
        keySize = &gKeyboardKeySize_ov031_022489c8;
        keyIndex = 0;
        do {
            MakeTouchRect_ov031_0223cb34(keyPosition, keySize, &touchRect);
            if (IsTouchPressInRect_ov031_0223d49c(&touchRect)) {
                if (!gKeyboard_ov031_02250bfc->isCharacterEntryEnabled_124_) {
                    PlayWifiSetupSoundEffect_ov031_02236878(9);
                    return;
                }
                PlayWifiSetupSoundEffect_ov031_02236878(0);
                gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ = keyIndex;
                return;
            }
            ++keyIndex; ++keyPosition;
        } while (keyIndex < 47);
    }
    {
        Struct_ov031_022489c4* specialKeySize;
        Struct_ov031_022489c4* specialKeyPosition;
        int specialKeyIndex;
        specialKeySize = gKeyboardCapsLockKeySize_ov031_022489f4;
        specialKeyPosition = gKeyboardSpecialKeyPositions_ov031_022489e4;
        specialKeyIndex = 0;
        do {
            MakeTouchRect_ov031_0223cb34(specialKeyPosition, specialKeySize, &touchRect);
            if (IsTouchPressInRect_ov031_0223d49c(&touchRect)) {
                if ((specialKeyIndex == 3 && !gKeyboard_ov031_02250bfc->isEraseKeyEnabled_123_) || (specialKeyIndex == 2 && !gKeyboard_ov031_02250bfc->isCharacterEntryEnabled_124_)) {
                    PlayWifiSetupSoundEffect_ov031_02236878(9);
                    return;
                }
                PlayWifiSetupSoundEffect_ov031_02236878(gKeyboardSpecialKeySoundEffects_ov031_0224b43c[specialKeyIndex]);
                gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ = specialKeyIndex + 47;
                return;
            }
            ++specialKeyIndex; ++specialKeySize; ++specialKeyPosition;
        } while (specialKeyIndex < 4);
    }
    {
        Struct_ov031_022489c4* buttonSize;
        Struct_ov031_022489c4* buttonPosition;
        int buttonIndex;
        buttonPosition = gKeyboardButtonPositions_ov031_022489dc;
        buttonSize = &gKeyboardButtonSize_ov031_022489c4;
        buttonIndex = 0;
        do {
            MakeTouchRect_ov031_0223cb34(buttonPosition, buttonSize, &touchRect);
            if (IsTouchPressInRect_ov031_0223d49c(&touchRect)) {
                PlayWifiSetupSoundEffect_ov031_02236878(0);
                gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ = buttonIndex + 51;
                return;
            }
            ++buttonIndex; ++buttonPosition;
        } while (buttonIndex < 2);
    }
}
