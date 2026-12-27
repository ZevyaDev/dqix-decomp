#include <globaldefs.h>

struct Struct_ov031_02249118 { char fileName_0_[22]; };
extern Struct_ov031_02249118 gSetupMethodAndConnectionSettingsChosenButtonPaletteFileName_ov031_02249118;

typedef void (*VRAMLoader_ov031_022234d8)(void*, int, int);
extern "C" void LoadFileToVRAM_ov031_022234d8(int path, VRAMLoader_ov031_022234d8 loadToVRAM);
extern "C" void LoadToMainBG2CharacterData(int, int, unsigned int);
extern "C" void LoadToMainBGStandardPalette(int, int, unsigned int);
extern "C" void LoadToMainBG2ScreenData(int, int, unsigned int);

extern int gSetupMethodAndConnectionSettingsMainBGCharacterDataFileName_ov031_0224bd04;
extern int gSetupMethodAndConnectionSettingsMainBGPaletteFileName_ov031_0224bd1c;
extern int gSetupMethodMainBGScreenDataFileName_ov031_0224bd34;

extern "C" const char* GetLocalizedPath_ov031_02223478(const char* path);
extern "C" void* LoadFile_ov031_0223b61c(const char* path, unsigned int* outLength, int alignAndDir);

struct Struct_ov031_02290cc8_2 { unsigned char unknown_0_; signed char unknown_1_; unsigned char unknown_2_; int pChosenButtonPaletteFile_4_; };
extern Struct_ov031_02290cc8_2 gSetupMethodPage_ov031_02290cc8;

// USA: func_ov031_0223336c
extern "C" ARM void func_ov031_0223336c(void) {
    Struct_ov031_02249118 var0 = gSetupMethodAndConnectionSettingsChosenButtonPaletteFileName_ov031_02249118;

    LoadFileToVRAM_ov031_022234d8((int)&gSetupMethodAndConnectionSettingsMainBGCharacterDataFileName_ov031_0224bd04, (VRAMLoader_ov031_022234d8)LoadToMainBG2CharacterData);
    LoadFileToVRAM_ov031_022234d8((int)&gSetupMethodAndConnectionSettingsMainBGPaletteFileName_ov031_0224bd1c, (VRAMLoader_ov031_022234d8)LoadToMainBGStandardPalette);
    LoadFileToVRAM_ov031_022234d8((int)&gSetupMethodMainBGScreenDataFileName_ov031_0224bd34, (VRAMLoader_ov031_022234d8)LoadToMainBG2ScreenData);

    const char* var1 = GetLocalizedPath_ov031_02223478(var0.fileName_0_);
    void* var2 = LoadFile_ov031_0223b61c(var1, 0, 4);
    gSetupMethodPage_ov031_02290cc8.pChosenButtonPaletteFile_4_ = (int)var2;

    volatile unsigned short* var3 = (volatile unsigned short*)0x4001008;
    volatile unsigned short* var4 = (volatile unsigned short*)0x400000a;
    *var3 = (*var3 & ~3) | 3;
    *(var3 + 1) = (*(var3 + 1) & ~3) | 3;
    *var4 = (*var4 & ~3) | 3;
    *(var4 + 1) = (*(var4 + 1) & ~3) | 3;
}
