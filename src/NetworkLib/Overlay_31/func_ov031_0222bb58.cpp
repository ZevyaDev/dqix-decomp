#include <globaldefs.h>

extern "C" int IsTouchPressInRect_ov031_0223d49c(void*);
extern "C" int IsTouchReleaseInRect_ov031_0223d5ac(void*);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" void ShowAccessPointListCursor_ov031_0222c8cc(void);
extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void DisableScrollBarInput_ov031_0223521c(void);
extern "C" int AreKeysPressedOrRepeated_ov031_0223d394(int);
extern "C" void ScrollAccessPointListDown_ov031_0222cad8(void);
extern "C" int AreKeysReleased_ov031_0223d3d4(int);
extern "C" void func_ov031_0222ca64(void);
extern "C" int PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void func_ov031_0222c918(int);

struct Struct_ov031_0222bb58 {
    unsigned char unknown_0_[0x38];
    void* pRowScrollTask_38_;
    unsigned char unknown_3c_[0x14];
    signed char touchedRow_50_;
    unsigned char accessPointCount_51_;
    unsigned char unknown_52_[5];
    unsigned char unknown_57_;
    unsigned char unknown_58_;
    unsigned char unknown_59_;
};
struct Struct_ov031_02290c8c_5 {
    unsigned char cursorIndex_0_;
    unsigned char unknown_1_[3];
    Struct_ov031_0222bb58* pWork_4_;
};
extern Struct_ov031_02290c8c_5 gAccessPointListPage_ov031_02290c8c;
extern unsigned char gFullScreenTouchRect_ov031_022493b8;
extern unsigned char gAccessPointListTouchRects_ov031_02248e5c;

// USA: func_ov031_0222bb58
extern "C" ARM void func_ov031_0222bb58(void) {
    if (gAccessPointListPage_ov031_02290c8c.pWork_4_->pRowScrollTask_38_ != 0 || gAccessPointListPage_ov031_02290c8c.pWork_4_->unknown_57_ != 0) {
        return;
    }

    if (IsTouchPressInRect_ov031_0223d49c(&gFullScreenTouchRect_ov031_022493b8)) {
        gAccessPointListPage_ov031_02290c8c.pWork_4_->touchedRow_50_ = -1;
        int var0 = 0;
        unsigned char* var1 = &gAccessPointListTouchRects_ov031_02248e5c;
        do {
            if (IsTouchPressInRect_ov031_0223d49c(var1)) {
                if (var0 < 4) {
                    gAccessPointListPage_ov031_02290c8c.pWork_4_->touchedRow_50_ = (signed char)var0;
                    break;
                }
                SetButtonBarChoice_ov031_02222e20(1);
                gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = (unsigned char)var0;
                ShowAccessPointListCursor_ov031_0222c8cc();
                return;
            }
            var0++;
            var1 += 8;
        } while ((unsigned int)var0 < 5);
    }

    if (IsTouchReleaseInRect_ov031_0223d5ac(&gFullScreenTouchRect_ov031_022493b8)) {
        unsigned char* var2 = &gAccessPointListTouchRects_ov031_02248e5c;
        int var3 = 0;
        do {
            if (IsTouchReleaseInRect_ov031_0223d5ac(var2)) {
                signed char var4 = gAccessPointListPage_ov031_02290c8c.pWork_4_->touchedRow_50_;
                if (var4 != var3) break;
                unsigned char var5 = gAccessPointListPage_ov031_02290c8c.pWork_4_->accessPointCount_51_;
                if (var3 >= var5) {
                    PlayWifiSetupSoundEffect_ov031_02236878(9);
                    break;
                }
                SetButtonBarChoice_ov031_02222e20(1);
                gAccessPointListPage_ov031_02290c8c.cursorIndex_0_ = (unsigned char)var3;
                ShowAccessPointListCursor_ov031_0222c8cc();
                return;
            }
            var3++;
            var2 += 8;
        } while (var3 < 4);
    }

    if (AreKeysPressed_ov031_0223d354(1)) {
        SetButtonBarChoice_ov031_02222e20(1);
        DisableScrollBarInput_ov031_0223521c();
        return;
    }
    if (AreKeysPressed_ov031_0223d354(2)) {
        SetButtonBarChoice_ov031_02222e20(0);
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x200)) {
        ScrollAccessPointListDown_ov031_0222cad8();
        return;
    }
    if (AreKeysReleased_ov031_0223d3d4(0x200)) {
        gAccessPointListPage_ov031_02290c8c.pWork_4_->unknown_59_ = 0;
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x100)) {
        func_ov031_0222ca64();
        return;
    }
    if (AreKeysReleased_ov031_0223d3d4(0x100)) {
        gAccessPointListPage_ov031_02290c8c.pWork_4_->unknown_59_ = 0;
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x40)) {
        func_ov031_0222c918(1);
        return;
    }
    if (AreKeysReleased_ov031_0223d3d4(0x40)) {
        gAccessPointListPage_ov031_02290c8c.pWork_4_->unknown_59_ = 0;
        return;
    }
    if (AreKeysPressedOrRepeated_ov031_0223d394(0x80)) {
        func_ov031_0222c918(3);
        return;
    }
    if (AreKeysReleased_ov031_0223d3d4(0x80)) {
        gAccessPointListPage_ov031_02290c8c.pWork_4_->unknown_59_ = 0;
    }
}
