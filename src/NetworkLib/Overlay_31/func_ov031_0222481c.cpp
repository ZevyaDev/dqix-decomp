#include <globaldefs.h>

struct Struct_ov031_022489c4_3 { unsigned short unknown_0_, unknown_2_; };
struct Struct_ov031_022493b8_3 { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };
struct Struct_ov031_0222481c {
    char unknown_0_[0x11c];
    unsigned char keyCode_11c_;
    char unknown_11d_;
    signed char touchedKeyIndex_11e_;
    char unknown_11f_[3];
    unsigned char eraseKeyHeldFrameCount_122_;
    unsigned char isEraseKeyEnabled_123_;
};
extern Struct_ov031_0222481c* gKeyboard_ov031_02250bfc;
extern Struct_ov031_022493b8_3 gFullScreenTouchRect_ov031_022493b8;
extern Struct_ov031_022489c4_3 gKeyboardKeyPositions_ov031_02248a0c[47];
extern Struct_ov031_022489c4_3 gKeyboardKeySize_ov031_022489c8;
extern Struct_ov031_022489c4_3 gKeyboardSpaceAndEraseKeySizes_ov031_022489fc[2];
extern Struct_ov031_022489c4_3 gKeyboardSpaceAndEraseKeyPositions_ov031_022489ec[2];
extern Struct_ov031_022489c4_3 gKeyboardButtonPositions_ov031_022489dc[2];
extern Struct_ov031_022489c4_3 gKeyboardButtonSize_ov031_022489c4;
extern "C" int IsTouchHeldInRect_ov031_0223d414(Struct_ov031_022493b8_3*);
extern "C" void MakeTouchRect_ov031_0223cb34(Struct_ov031_022489c4_3*, Struct_ov031_022489c4_3*, Struct_ov031_022493b8_3*);
extern "C" void func_ov031_02224a20(int);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);

// USA: HandleKeyboardTouchHold_ov031_0222481c
extern "C" ARM void HandleKeyboardTouchHold_ov031_0222481c() {
    Struct_ov031_022493b8_3 touchRect;
    if (!IsTouchHeldInRect_ov031_0223d414(&gFullScreenTouchRect_ov031_022493b8)) goto clear;
    {
        int keyIndex = 0;
        Struct_ov031_022489c4_3* keyPosition = gKeyboardKeyPositions_ov031_02248a0c;
        do {
            MakeTouchRect_ov031_0223cb34(keyPosition, &gKeyboardKeySize_ov031_022489c8, &touchRect);
            if (IsTouchHeldInRect_ov031_0223d414(&touchRect)) {
                if (gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ != keyIndex) goto clear;
                func_ov031_02224a20(keyIndex);
                goto reset;
            }
            keyIndex++;
            keyPosition++;
        } while (keyIndex < 47);
    }
    {
        Struct_ov031_022489c4_3* specialKeySize = gKeyboardSpaceAndEraseKeySizes_ov031_022489fc;
        Struct_ov031_022489c4_3* specialKeyPosition = gKeyboardSpaceAndEraseKeyPositions_ov031_022489ec;
        int specialKeyIndex = 2;
        do {
            MakeTouchRect_ov031_0223cb34(specialKeyPosition, specialKeySize, &touchRect);
            if (IsTouchHeldInRect_ov031_0223d414(&touchRect)) {
                if (gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ != specialKeyIndex + 47) goto clear;
                func_ov031_02224a20(specialKeyIndex + 47);
                if (specialKeyIndex != 3) return;
                gKeyboard_ov031_02250bfc->eraseKeyHeldFrameCount_122_++;
                if (gKeyboard_ov031_02250bfc->eraseKeyHeldFrameCount_122_ < 40) return;
                if (!gKeyboard_ov031_02250bfc->isEraseKeyEnabled_123_) {
                    PlayWifiSetupSoundEffect_ov031_02236878(9);
                    gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ = -1;
                    return;
                }
                gKeyboard_ov031_02250bfc->keyCode_11c_ = 0x80;
                gKeyboard_ov031_02250bfc->eraseKeyHeldFrameCount_122_ -= 7;
                return;
            }
            specialKeyIndex++;
            specialKeySize++;
            specialKeyPosition++;
        } while (specialKeyIndex < 4);
    }
    {
        Struct_ov031_022489c4_3* buttonPosition = gKeyboardButtonPositions_ov031_022489dc;
        int buttonIndex = 0;
        do {
            MakeTouchRect_ov031_0223cb34(buttonPosition, &gKeyboardButtonSize_ov031_022489c4, &touchRect);
            if (IsTouchHeldInRect_ov031_0223d414(&touchRect)) {
                if (gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ != buttonIndex + 51) goto clear;
                func_ov031_02224a20(buttonIndex + 51);
                goto reset;
            }
            buttonIndex++;
            buttonPosition++;
        } while (buttonIndex < 2);
    }
clear:
    func_ov031_02224a20(-1);
reset:
    gKeyboard_ov031_02250bfc->eraseKeyHeldFrameCount_122_ = 0;
}
