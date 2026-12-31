#include <globaldefs.h>

struct Struct_ov031_02224f20 {
    unsigned char unknown_0_[0x11d];
    unsigned char characterSet_11d_;
};
struct Struct_ov031_02248a0c {
    unsigned short unknown_0_;
    unsigned short y_2_;
};
extern Struct_ov031_02224f20* gKeyboard_ov031_02250bfc;
extern const Struct_ov031_02248a0c gKeyboardKeyPositions_ov031_02248a0c[];
static inline const Struct_ov031_02248a0c* inline_ov031_02224f20(int arg0) {
    return &gKeyboardKeyPositions_ov031_02248a0c[arg0];
}
extern "C" void SetKeyboardRowY_ov031_02224ca4(int, int, int);
extern "C" void SetKeyboardKeyHighlight_ov031_02224fa4(int, int);

// USA: SetKeyboardCharacterSet_ov031_02224f20
extern "C" ARM void SetKeyboardCharacterSet_ov031_02224f20(int characterSet) {
    int row;
    int isCapsLockHighlighted = 0;
    int isShiftHighlighted = 0;
    row = 0;
    int firstKey = 0;
    gKeyboard_ov031_02250bfc->characterSet_11d_ = characterSet;
    do {
        SetKeyboardRowY_ov031_02224ca4(characterSet, row, inline_ov031_02224f20(firstKey)->y_2_);
        ++row;
        firstKey += 12;
    } while (row < 4);
    if (characterSet == 2) isCapsLockHighlighted = 1;
    else if (characterSet == 1) isShiftHighlighted = 1;
    SetKeyboardKeyHighlight_ov031_02224fa4(47, isCapsLockHighlighted);
    SetKeyboardKeyHighlight_ov031_02224fa4(48, isShiftHighlighted);
}
