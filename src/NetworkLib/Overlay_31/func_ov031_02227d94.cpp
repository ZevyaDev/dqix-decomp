#include <globaldefs.h>
#include "NitroSDK/Graphics.h"
#include "NitroSDK/LoadToVRAM.h"
typedef void (*Type_020200c0_2)(const void*, unsigned int, unsigned int);
extern "C" void func_ov031_02235c18();
extern "C" void func_ov031_022275e0();
extern "C" void func_ov031_022236e8();
extern "C" void func_ov031_0222390c();
extern "C" void func_ov031_02223358();
extern "C" int GetWifiSetupLanguage_ov031_02227548();
extern "C" int HasWifiSetupStartFlag_ov031_02227570(unsigned int);
extern "C" void* func_ov031_02227630(const char*);
extern "C" int GetLocalizedPath_ov031_02223478(const char*);
extern "C" void func_ov031_0223bd58(int, int);
extern "C" void LoadFileToVRAM_ov031_022234d8(const char*, Type_020200c0_2);
extern "C" int GetWifiSetupStartPage_ov031_02227558();
extern "C" void ShowScreenLayers_ov031_0223cb68(int, int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" void func_ov031_02227f74();
extern void* gWifiSetupMessages_ov031_02290c4c;
extern const char* gWifiSetupMessageFileNames_ov031_0224b6f8[];
extern char gUSAWifiSetupMessageFileName_ov031_0224b714[];
extern char gSubScreenSpriteDefinitionFileName_ov031_0224b724[];
extern char gMainScreenSpriteDefinitionFileName_ov031_0224b738[];
extern char gWifiSetupSubBGCharacterDataFileName_ov031_0224b74c[];
extern char gWifiSetupSubBGPaletteFileName_ov031_0224b760[];
extern char gWifiSetupSubObjCharacterDataFileName_ov031_0224b774[];
extern char gWifiSetupSubObjPaletteFileName_ov031_0224b78c[];
extern char gWifiSetupMenuAndConnectionListMainBGCharacterDataFileName_ov031_0224b7a4[];
extern char gWifiSetupMenuAndConnectionListMainBGPaletteFileName_ov031_0224b7bc[];
extern char gWifiSetupMainObjCharacterDataFileName_ov031_0224b7d4[];
extern char gWifiSetupMainObjPaletteFileName_ov031_0224b7ec[];
extern char gWifiSetupMenuSubBGScreenDataFileName_ov031_0224b804[];
extern char gConnectionListSubBGScreenDataFileName_ov031_0224b818[];
// USA: LoadWifiSetupResources_ov031_02227d94
extern "C" ARM void LoadWifiSetupResources_ov031_02227d94() {
    func_ov031_02235c18();
    func_ov031_022275e0();
    func_ov031_022236e8();
    func_ov031_0222390c();
    func_ov031_02223358();
    if (GetWifiSetupLanguage_ov031_02227548() == 1 && HasWifiSetupStartFlag_ov031_02227570(2))
        gWifiSetupMessages_ov031_02290c4c = func_ov031_02227630(gUSAWifiSetupMessageFileName_ov031_0224b714);
    else gWifiSetupMessages_ov031_02290c4c = func_ov031_02227630(gWifiSetupMessageFileNames_ov031_0224b6f8[GetWifiSetupLanguage_ov031_02227548()]);
    func_ov031_0223bd58(1, GetLocalizedPath_ov031_02223478(gSubScreenSpriteDefinitionFileName_ov031_0224b724));
    func_ov031_0223bd58(0, GetLocalizedPath_ov031_02223478(gMainScreenSpriteDefinitionFileName_ov031_0224b738));
    LoadFileToVRAM_ov031_022234d8(gWifiSetupSubBGCharacterDataFileName_ov031_0224b74c, LoadToSubBG1CharacterData);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupSubBGPaletteFileName_ov031_0224b760, LoadToSubBGStandardPalette);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupSubObjCharacterDataFileName_ov031_0224b774, LoadToSubObjVRAM);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupSubObjPaletteFileName_ov031_0224b78c, LoadToSubObjStandardPalette);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuAndConnectionListMainBGCharacterDataFileName_ov031_0224b7a4, LoadToMainBG2CharacterData);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuAndConnectionListMainBGPaletteFileName_ov031_0224b7bc, LoadToMainBGStandardPalette);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupMainObjCharacterDataFileName_ov031_0224b7d4, LoadToMainObjVRAM);
    LoadFileToVRAM_ov031_022234d8(gWifiSetupMainObjPaletteFileName_ov031_0224b7ec, LoadToMainObjStandardPalette);
    switch (GetWifiSetupStartPage_ov031_02227558()) {
    case 0: LoadFileToVRAM_ov031_022234d8(gWifiSetupMenuSubBGScreenDataFileName_ov031_0224b804, LoadToSubBG1ScreenData); break;
    case 1: LoadFileToVRAM_ov031_022234d8(gConnectionListSubBGScreenDataFileName_ov031_0224b818, LoadToSubBG1ScreenData); break;
    }
    BG1CNTSUB = (BG1CNTSUB & ~3) | 3;
    BG1CNT = (BG1CNT & ~3) | 3;
    BG1CNT = (BG1CNT & ~3) | 3;
    ShowScreenLayers_ov031_0223cb68(1, 2);
    ShowScreenLayers_ov031_0223cb68(0, 2);
    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02227f74);
}
