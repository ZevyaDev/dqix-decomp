#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"
#include "Graphics/GlyphMetrics.h"

#include "std_library_functions.h"
#include "NitroSDK/LoadToVRAM.h"

#include "NitroSDK/Cache.h"

// USA: LoadScreenBitmapScreenData_02028f54
extern "C" ARM void LoadScreenBitmapScreenData_02028f54(void) {
    if (glyphBitmapContext.pBitmap_0_ == 0) {
        return;
    }

    if (glyphBitmapContext.pBitmap_0_ != 0) {
        memset(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
    }
    unsigned short* screenEntry = static_cast<unsigned short*>(glyphBitmapContext.pBitmap_0_);
    unsigned short tileIndex = 0;
    int i;
    int j;
    for (i = 0; i < 24; i++) {
        for (j = 0; j < 32; j++) {
            *screenEntry = tileIndex;
            screenEntry++;
            tileIndex++;
        }
    }
    int mode = gPrintSettings_020ef74c.mode_c_;
    CleanInvalidateCacheRange((const void*)(glyphBitmapContext.pBitmap_0_), 32 * 24 * sizeof(unsigned short));
    if (mode == 3) {
        LoadToMainBG1ScreenData(glyphBitmapContext.pBitmap_0_, 0, 32 * 24 * sizeof(unsigned short));
        return;
    }
    if (mode == 4) {
        LoadToSubBG0ScreenData(glyphBitmapContext.pBitmap_0_, 0, 32 * 24 * sizeof(unsigned short));
        return;
    }
    if (mode == 5) {
        LoadToMainBG1ScreenData(glyphBitmapContext.pBitmap_0_, 0, 32 * 24 * sizeof(unsigned short));
        return;
    }
    if (mode == 6) {
        LoadToSubBG0ScreenData(glyphBitmapContext.pBitmap_0_, 0, 32 * 24 * sizeof(unsigned short));
        return;
    }
}
