#include <globaldefs.h>

struct TouchRect_ov031_02248d8e { unsigned short left_0_, top_2_, right_4_, bottom_6_; };
struct Struct_ov031_02248e12 { unsigned short coordinate_0_; unsigned short unknown_2_[3]; };
extern TouchRect_ov031_02248d8e gOptionsTouchRects_ov031_02248dfa[3];
extern Struct_ov031_02248e12 gOptionsCursorPositions_ov031_02248e12[];
extern Struct_ov031_02248e12 data_ov031_02248e16[];
extern Struct_ov031_02248e12 data_ov031_02248e14[];
extern Struct_ov031_02248e12 data_ov031_02248e18[];
extern signed char gOptionsPage_ov031_02290c5c;
extern "C" int IsTouchPressInRect_ov031_0223d49c(TouchRect_ov031_02248d8e*);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int);
extern "C" void func_ov031_022296b8(int);
extern "C" void ShowCornerCursor_ov031_022237dc(int, int, int, int);

// USA: HandleOptionsPageInput_ov031_0222938c
extern "C" ARM void HandleOptionsPageInput_ov031_0222938c() {
    unsigned int i = 0;
    TouchRect_ov031_02248d8e* touchRect = gOptionsTouchRects_ov031_02248dfa;
    do {
        if (IsTouchPressInRect_ov031_0223d49c(touchRect)) {
            SetButtonBarChoice_ov031_02222e20(1);
            unsigned char cursorPositionIndex = i;
            unsigned short left = gOptionsCursorPositions_ov031_02248e12[cursorPositionIndex].coordinate_0_;
            unsigned short right = data_ov031_02248e16[cursorPositionIndex].coordinate_0_;
            unsigned short top = data_ov031_02248e14[cursorPositionIndex].coordinate_0_;
            unsigned short bottom = data_ov031_02248e18[cursorPositionIndex].coordinate_0_;
            gOptionsPage_ov031_02290c5c = i;
            ShowCornerCursor_ov031_022237dc(left, right, top, bottom);
            return;
        }
        ++i;
        ++touchRect;
    } while (i < 3);
    if (AreKeysPressed_ov031_0223d354(1)) {
        SetButtonBarChoice_ov031_02222e20(1);
        return;
    }
    if (AreKeysPressed_ov031_0223d354(2)) {
        SetButtonBarChoice_ov031_02222e20(0);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x40)) {
        func_ov031_022296b8(1);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x80)) func_ov031_022296b8(3);
}
