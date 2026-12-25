#include <globaldefs.h>

struct TouchRect_ov031_02248d8e { unsigned short left_0_, top_2_, right_4_, bottom_6_; };
extern TouchRect_ov031_02248d8e data_ov031_02248d8e[2];
extern unsigned short gWifiSetupMenuCursorPositions_ov031_02248d9e[];
extern unsigned short data_ov031_02248da2[];
extern unsigned short data_ov031_02248da0[];
extern unsigned short data_ov031_02248da4[];
extern signed char data_ov031_02290c50;
extern "C" int IsTouchPressInRect_ov031_0223d49c(TouchRect_ov031_02248d8e*);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int);
extern "C" void ShowCornerCursor_ov031_022237dc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" void func_ov031_022284ec(int);

// USA: func_ov031_02228258
extern "C" ARM void func_ov031_02228258() {
    int var0 = 0;
    TouchRect_ov031_02248d8e* var1 = data_ov031_02248d8e;
    do {
        if (IsTouchPressInRect_ov031_0223d49c(var1)) {
            SetButtonBarChoice_ov031_02222e20(1);
            int var2 = (unsigned char)var0 * 4;
            unsigned short var3 = gWifiSetupMenuCursorPositions_ov031_02248d9e[var2];
            unsigned short var4 = data_ov031_02248da2[var2];
            unsigned short var5 = data_ov031_02248da0[var2];
            unsigned short var6 = data_ov031_02248da4[var2];
            data_ov031_02290c50 = var0;
            ShowCornerCursor_ov031_022237dc(var3, var4, var5, var6);
            return;
        }
        var0++;
        var1++;
    } while ((unsigned int)var0 < 2);
    if (AreKeysPressed_ov031_0223d354(1)) { SetButtonBarChoice_ov031_02222e20(1); return; }
    if (AreKeysPressed_ov031_0223d354(2)) { SetButtonBarChoice_ov031_02222e20(0); return; }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x40)) { func_ov031_022284ec(1); return; }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x80)) { func_ov031_022284ec(3); return; }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x20)) { func_ov031_022284ec(0); return; }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x10)) func_ov031_022284ec(2);
}
