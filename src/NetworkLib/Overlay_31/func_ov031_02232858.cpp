#include <globaldefs.h>

struct Struct_ov031_0224909a { unsigned short unknown_0_, unknown_2_, unknown_4_, unknown_6_; };

extern "C" int IsTouchPressInRect_ov031_0223d49c(Struct_ov031_0224909a*);
extern "C" void ShowConnectionListCursor_ov031_02232ce8(void);
extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int);
extern "C" void func_ov031_02232d64(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" int AreKeysPressed_ov031_0223d354(int);

extern Struct_ov031_0224909a gConnectionListTouchRects_ov031_0224909a[7];
extern unsigned char gConnectionListPage_ov031_02290cc0;

// USA: HandleConnectionListInput_ov031_02232858
extern "C" ARM void HandleConnectionListInput_ov031_02232858(void) {
    unsigned int i = 0;
    Struct_ov031_0224909a* touchRect = gConnectionListTouchRects_ov031_0224909a;
    do {
        if (IsTouchPressInRect_ov031_0223d49c(touchRect)) {
            SetButtonBarChoice_ov031_02222e20(1);
            gConnectionListPage_ov031_02290cc0 = i;
            ShowConnectionListCursor_ov031_02232ce8();
            return;
        }
        i++;
        touchRect++;
    } while (i < 7);
    if (AreKeysPressed_ov031_0223d354(1)) {
        SetButtonBarChoice_ov031_02222e20(1);
        return;
    }
    if (AreKeysPressed_ov031_0223d354(2)) {
        SetButtonBarChoice_ov031_02222e20(0);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x40)) {
        func_ov031_02232d64(1);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x80)) {
        func_ov031_02232d64(3);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x20)) {
        func_ov031_02232d64(0);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x10)) {
        func_ov031_02232d64(2);
    }
}
