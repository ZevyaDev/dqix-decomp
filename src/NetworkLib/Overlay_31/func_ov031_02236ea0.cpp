#include <globaldefs.h>

struct OAMAllocation_ov031_02222ce4;
struct Struct_020b0a1c_2;
struct Struct_ov031_0224926a_5 {
    unsigned short unknown_0_;
    unsigned short y_2_;
};
struct Struct_ov031_02236ea0 {
    void* unknown_0_[5];
    void* unknown_14_;
    unsigned char unknown_18_;
};
struct Struct_ov031_02290d04_9 {
    void* unknown_0_;
    Struct_ov031_02236ea0* pStepIndicator_4_;
};
extern Struct_ov031_02290d04_9 gSubBG1ScreenData_ov031_02290d04;
extern unsigned char gStepIndicatorSpriteIds_ov031_0224924c[3][5];
extern unsigned char gStepIndicatorPaletteIndices_ov031_0224925b[3][5];
extern Struct_ov031_0224926a_5 gStepIndicatorPositions_ov031_0224926a[5];
extern "C" Struct_020b0a1c_2* GetSpriteOAMEntry_ov031_0223baa0(void*, int);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int, int, Struct_020b0a1c_2*);
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4*, int, int);
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);
enum Enum_ov031_02236ea0 {
    Enum_ov031_02236ea0_0 = 0,
    Enum_ov031_02236ea0_1 = 1,
    Enum_ov031_02236ea0_2 = 2,
    Enum_ov031_02236ea0_3 = 3
};
extern "C" void SetSpriteModeAndPalette_ov031_0223bb58(void*, int, Enum_ov031_02236ea0, int);
extern "C" void LoadSubBG1Screen_ov031_022373b4(int);

// USA: func_ov031_02236ea0
extern "C" ARM void func_ov031_02236ea0(int arg0) {
    int var0;
    for (var0 = 0; var0 < 5; var0 += 2) {
        CopySpriteOAMEntries_ov031_0223bdb0(1, gStepIndicatorSpriteIds_ov031_0224924c[arg0][var0], GetSpriteOAMEntry_ov031_0223baa0(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var0], 0));
        SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var0], -1, 0);
        SetSpritePosition_ov031_0223bbd8(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var0], -1, gStepIndicatorPositions_ov031_0224926a[var0].unknown_0_, gStepIndicatorPositions_ov031_0224926a[var0].y_2_);
        SetSpriteModeAndPalette_ov031_0223bb58(gSubBG1ScreenData_ov031_02290d04.pStepIndicator_4_->unknown_0_[var0], -1, Enum_ov031_02236ea0_0, gStepIndicatorPaletteIndices_ov031_0224925b[arg0][var0]);
    }
    LoadSubBG1Screen_ov031_022373b4(arg0);
}
