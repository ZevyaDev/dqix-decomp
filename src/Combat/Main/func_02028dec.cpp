#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"

#include "std_library_functions.h"
#include "NitroSDK/LoadToVRAM.h"
#include "NitroSDK/Cache.h"
#include "NitroSDK/Graphics.h"

extern "C" void ClearScreenBitmapCharacterData_02028e90();
extern "C" void LoadScreenBitmapScreenData_02028f54();

extern unsigned char gScreenBitmapPalette_020e7390[0x20];

// USA: InitScreenBitmapBG_02028dec
extern "C" ARM void InitScreenBitmapBG_02028dec(int isSubScreen) {
    if (glyphBitmapContext.pBitmap_0_ == NULL) {
        return;
    }
    memcpy(glyphBitmapContext.pBitmap_0_, gScreenBitmapPalette_020e7390, 0x20);
    CleanInvalidateCacheRange((const void*)(glyphBitmapContext.pBitmap_0_), 0x20);
    if (isSubScreen == 0) {

        BG1CNT = (BG1CNT & 0x43) | 0x4;
        LoadToMainBGStandardPalette(glyphBitmapContext.pBitmap_0_, 0, 0x20);
    } else {
        BG0CNTSUB = (BG0CNTSUB & 0x43) | 0x4;
        LoadToSubBGStandardPalette(glyphBitmapContext.pBitmap_0_, 0, 0x20);
    }
    ClearScreenBitmapCharacterData_02028e90();
    LoadScreenBitmapScreenData_02028f54();
}
