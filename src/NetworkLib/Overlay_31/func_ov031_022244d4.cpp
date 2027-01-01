#include <globaldefs.h>

struct Struct_ov031_022489c4_2 { unsigned short unknown_0_, unknown_2_; };
struct Struct_ov031_022493b8_2 { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };

extern "C" void MakeTouchRect_ov031_0223cb34(Struct_ov031_022489c4_2*, Struct_ov031_022489c4_2*, Struct_ov031_022493b8_2*);
extern "C" int IsTouchReleaseInRect_ov031_0223d5ac(Struct_ov031_022493b8_2*);
extern "C" void SetKeyboardCharacterSet_ov031_02224f20(int);
extern "C" void PlaceKeyboardCursor_ov031_0222506c(void);
extern "C" void ToggleKeyboardCapsLock_ov031_022247bc(void);
extern "C" void ToggleKeyboardShift_ov031_022247ec(void);

struct Struct_ov031_022244d4 {
    unsigned char unknown_0_[0x11c];
    unsigned char keyCode_11c_;
    unsigned char characterSet_11d_;
    signed char touchedKeyIndex_11e_;
    unsigned char unknown_11f_[0x121 - 0x11f];
    signed char cursorKeyIndex_121_;
};
extern Struct_ov031_022244d4* gKeyboard_ov031_02250bfc;

extern Struct_ov031_022493b8_2 gFullScreenTouchRect_ov031_022493b8;
extern Struct_ov031_022489c4_2 gKeyboardKeyPositions_ov031_02248a0c[47];
extern Struct_ov031_022489c4_2 gKeyboardKeySize_ov031_022489c8;
extern unsigned char* gKeyboardKeyCodeTables_ov031_0224b424[];
extern Struct_ov031_022489c4_2 gKeyboardSpaceAndEraseKeyPositions_ov031_022489ec[2];
extern Struct_ov031_022489c4_2 gKeyboardSpaceAndEraseKeySizes_ov031_022489fc[2];
extern unsigned char gKeyboardSpecialKeyCodes_ov031_02248a04[];
extern Struct_ov031_022489c4_2 gKeyboardButtonPositions_ov031_022489dc[2];
extern Struct_ov031_022489c4_2 gKeyboardButtonSize_ov031_022489c4;
extern unsigned char gKeyboardButtonKeyCodes_ov031_022489b8[];
extern Struct_ov031_022489c4_2 gKeyboardSpecialKeyPositions_ov031_022489e4;
extern Struct_ov031_022489c4_2 gKeyboardCapsLockKeySize_ov031_022489f4;
extern Struct_ov031_022489c4_2 data_ov031_022489e8;
extern Struct_ov031_022489c4_2 gKeyboardShiftKeySize_ov031_022489f8;

// USA: HandleKeyboardTouchRelease_ov031_022244d4
extern "C" ARM void HandleKeyboardTouchRelease_ov031_022244d4(void) {
    gKeyboard_ov031_02250bfc->keyCode_11c_ = 0;
    if (!IsTouchReleaseInRect_ov031_0223d5ac(&gFullScreenTouchRect_ov031_022493b8)) return;
    Struct_ov031_022493b8_2 touchRect;
    int i;
    for (i = 0; i < 47; i++) {
        MakeTouchRect_ov031_0223cb34(&gKeyboardKeyPositions_ov031_02248a0c[i], &gKeyboardKeySize_ov031_022489c8, &touchRect);
        if (IsTouchReleaseInRect_ov031_0223d5ac(&touchRect)) {
            Struct_ov031_022244d4* keyboard = gKeyboard_ov031_02250bfc;
            if (keyboard->touchedKeyIndex_11e_ != i) return;
            keyboard->keyCode_11c_ = gKeyboardKeyCodeTables_ov031_0224b424[keyboard->characterSet_11d_][i];
            if (gKeyboard_ov031_02250bfc->characterSet_11d_ == 1) {
                SetKeyboardCharacterSet_ov031_02224f20(0);
            }
            gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ = i;
            PlaceKeyboardCursor_ov031_0222506c();
            return;
        }
    }
    Struct_ov031_022489c4_2* specialKeySize = gKeyboardSpaceAndEraseKeySizes_ov031_022489fc;
    Struct_ov031_022489c4_2* specialKeyPosition = gKeyboardSpaceAndEraseKeyPositions_ov031_022489ec;
    for (i = 2; i < 4; i++, specialKeySize++, specialKeyPosition++) {
        MakeTouchRect_ov031_0223cb34(specialKeyPosition, specialKeySize, &touchRect);
        if (IsTouchReleaseInRect_ov031_0223d5ac(&touchRect)) {
            Struct_ov031_022244d4* specialKeyKeyboard = gKeyboard_ov031_02250bfc;
            if (specialKeyKeyboard->touchedKeyIndex_11e_ != i + 47) return;
            specialKeyKeyboard->keyCode_11c_ = gKeyboardSpecialKeyCodes_ov031_02248a04[i];
            if (gKeyboard_ov031_02250bfc->characterSet_11d_ == 1) {
                SetKeyboardCharacterSet_ov031_02224f20(0);
            }
            gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ = i + 47;
            PlaceKeyboardCursor_ov031_0222506c();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        MakeTouchRect_ov031_0223cb34(&gKeyboardButtonPositions_ov031_022489dc[i], &gKeyboardButtonSize_ov031_022489c4, &touchRect);
        if (IsTouchReleaseInRect_ov031_0223d5ac(&touchRect)) {
            Struct_ov031_022244d4* buttonKeyboard = gKeyboard_ov031_02250bfc;
            if (buttonKeyboard->touchedKeyIndex_11e_ != i + 51) return;
            buttonKeyboard->keyCode_11c_ = gKeyboardButtonKeyCodes_ov031_022489b8[i];
            gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ = i + 51;
            PlaceKeyboardCursor_ov031_0222506c();
            return;
        }
    }
    MakeTouchRect_ov031_0223cb34(&gKeyboardSpecialKeyPositions_ov031_022489e4, &gKeyboardCapsLockKeySize_ov031_022489f4, &touchRect);
    if (IsTouchReleaseInRect_ov031_0223d5ac(&touchRect)) {
        if (gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ != 47) return;
        ToggleKeyboardCapsLock_ov031_022247bc();
        gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ = 47;
        PlaceKeyboardCursor_ov031_0222506c();
        return;
    }
    MakeTouchRect_ov031_0223cb34(&data_ov031_022489e8, &gKeyboardShiftKeySize_ov031_022489f8, &touchRect);
    if (!IsTouchReleaseInRect_ov031_0223d5ac(&touchRect)) return;
    if (gKeyboard_ov031_02250bfc->touchedKeyIndex_11e_ != 48) return;
    ToggleKeyboardShift_ov031_022247ec();
    gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ = 48;
    PlaceKeyboardCursor_ov031_0222506c();
}
