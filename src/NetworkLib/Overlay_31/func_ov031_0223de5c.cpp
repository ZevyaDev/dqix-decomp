#include <globaldefs.h>

extern "C" int DisableMainBGVRAMBanks();
extern "C" int DisableMainObjVRAMBanks();
extern "C" void DisableSubBGVRAMBanks();
extern "C" void DisableSubObjVRAMBanks(void);
extern "C" void ClearVideoMemory_ov031_0223df4c();
extern "C" void MapVRAMBanksToMainBG(int v);
extern "C" void MapVRAMBanksToMainObj(int mode);
extern "C" void MapVRAMBanksToMainBGExtendedPalette(int mode);
extern "C" void MapVRAMBanksToMainObjExtendedPalette(unsigned int flag);
extern "C" void MapVRAMBanksToTextureImage(int v);
extern "C" void MapVRAMBanksToTexturePalette(int value);
extern "C" void MapVRAMBanksToClearTextures(int mode);
extern "C" void MapVRAMBanksToSubBG(int v);
extern "C" void MapVRAMBanksToSubObj(unsigned short value);
extern "C" void MapVRAMBanksToSubBGExtendedPalette(unsigned short value);
extern "C" void MapVRAMBanksToSubObjExtendedPalette(unsigned short value);
extern "C" void MapVRAMBanksToLCDC(unsigned short mask);

struct Struct_ov031_02290d68_2 {
    int savedMainBGVRAMBanks_0_, savedMainObjVRAMBanks_4_, savedMainBGExtendedPaletteVRAMBanks_8_, savedMainObjExtendedPaletteVRAMBanks_c_, savedTextureImageVRAMBanks_10_, savedTexturePaletteVRAMBanks_14_, savedClearTextureVRAMBanks_18_, savedSubBGVRAMBanks_1c_;
    int savedSubObjVRAMBanks_20_, savedSubBGExtendedPaletteVRAMBanks_24_, savedSubObjExtendedPaletteVRAMBanks_28_, unknown_2c_, savedLCDCVRAMBanks_30_;
};
extern Struct_ov031_02290d68_2 gSavedVRAMBanks_ov031_02290d68;

typedef void (*Type_ov031_0223de5c)(int);

// USA: func_ov031_0223de5c
extern "C" ARM void func_ov031_0223de5c() {
    DisableMainBGVRAMBanks();
    DisableMainObjVRAMBanks();
    DisableSubBGVRAMBanks();
    DisableSubObjVRAMBanks();
    ClearVideoMemory_ov031_0223df4c();

    MapVRAMBanksToMainBG(gSavedVRAMBanks_ov031_02290d68.savedMainBGVRAMBanks_0_);
    MapVRAMBanksToMainObj(gSavedVRAMBanks_ov031_02290d68.savedMainObjVRAMBanks_4_);
    MapVRAMBanksToMainBGExtendedPalette(gSavedVRAMBanks_ov031_02290d68.savedMainBGExtendedPaletteVRAMBanks_8_);
    MapVRAMBanksToMainObjExtendedPalette(gSavedVRAMBanks_ov031_02290d68.savedMainObjExtendedPaletteVRAMBanks_c_);
    MapVRAMBanksToTextureImage(gSavedVRAMBanks_ov031_02290d68.savedTextureImageVRAMBanks_10_);
    MapVRAMBanksToTexturePalette(gSavedVRAMBanks_ov031_02290d68.savedTexturePaletteVRAMBanks_14_);
    MapVRAMBanksToClearTextures(gSavedVRAMBanks_ov031_02290d68.savedClearTextureVRAMBanks_18_);
    MapVRAMBanksToSubBG(gSavedVRAMBanks_ov031_02290d68.savedSubBGVRAMBanks_1c_);
    ((Type_ov031_0223de5c)MapVRAMBanksToSubObj)(gSavedVRAMBanks_ov031_02290d68.savedSubObjVRAMBanks_20_);
    ((Type_ov031_0223de5c)MapVRAMBanksToSubBGExtendedPalette)(gSavedVRAMBanks_ov031_02290d68.savedSubBGExtendedPaletteVRAMBanks_24_);
    ((Type_ov031_0223de5c)MapVRAMBanksToSubObjExtendedPalette)(gSavedVRAMBanks_ov031_02290d68.savedSubObjExtendedPaletteVRAMBanks_28_);
    ((Type_ov031_0223de5c)MapVRAMBanksToLCDC)(gSavedVRAMBanks_ov031_02290d68.savedLCDCVRAMBanks_30_);

    *(volatile unsigned short *)0x4000050 = 0;
    *(volatile unsigned short *)0x4001050 = 0;
    *(volatile unsigned int *)0x4000010 = 0;
    *(volatile unsigned int *)0x4000014 = 0;
    *(volatile unsigned int *)0x4000018 = 0;
    *(volatile unsigned int *)0x400001c = 0;
    *(volatile unsigned int *)0x4001010 = 0;
    *(volatile unsigned int *)0x4001014 = 0;
    *(volatile unsigned int *)0x4001018 = 0;
    *(volatile unsigned int *)0x400101c = 0;
}
