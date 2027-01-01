#include <globaldefs.h>

struct Struct_ov031_0222905c { unsigned int attributes_0_; unsigned short tileAttributes_4_; };
struct Struct_ov031_02290c5c {
    unsigned char cursorIndex_0_;
    unsigned char unknown_1_;
    unsigned char unknown_2_[6];
    Struct_ov031_0222905c* pOAMEntry_8_;
};
extern Struct_ov031_02290c5c gOptionsPage_ov031_02290c5c;

extern "C" void func_ov031_02229124(void);
extern "C" void ShowPageTitle_ov031_02223998(int);
extern "C" void LoadSubBG1Screen_ov031_022373b4(int);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" ARM int CreateSpriteOAMEntry_ov031_0223be44(int isSubScreen, int spriteId);
extern "C" void ShowCornerCursor_ov031_022237dc(unsigned short left, unsigned short right, unsigned short top, unsigned short bottom);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_022292c0(void);

extern unsigned short gOptionsCursorPositions_ov031_02248e12[];
extern unsigned short data_ov031_02248e16[];
extern unsigned short data_ov031_02248e14[];
extern unsigned short data_ov031_02248e18[];

// USA: func_ov031_0222905c
extern "C" ARM void func_ov031_0222905c(void) {
    gOptionsPage_ov031_02290c5c.unknown_1_ = 0;
    func_ov031_02229124();
    ShowPageTitle_ov031_02223998(0x10);
    LoadSubBG1Screen_ov031_022373b4(3);
    ShowSubScreenMessage_ov031_0222336c(0x39, -1, 0);
    Struct_ov031_0222905c* var0 = (Struct_ov031_0222905c*)CreateSpriteOAMEntry_ov031_0223be44(0, 0x5b);
    gOptionsPage_ov031_02290c5c.pOAMEntry_8_ = var0;
    var0->attributes_0_ = (var0->attributes_0_ & 0xfe00ff00) | 0x84 | 0xe00000;
    var0 = gOptionsPage_ov031_02290c5c.pOAMEntry_8_;
    var0->tileAttributes_4_ = (unsigned short)((var0->tileAttributes_4_ & ~0xc00) | 0xc00);
    unsigned char var1 = gOptionsPage_ov031_02290c5c.cursorIndex_0_;
    ShowCornerCursor_ov031_022237dc(gOptionsCursorPositions_ov031_02248e12[var1 * 4], data_ov031_02248e16[var1 * 4], data_ov031_02248e14[var1 * 4], data_ov031_02248e18[var1 * 4]);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_022292c0);
}
