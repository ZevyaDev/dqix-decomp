#include <globaldefs.h>
#include "Graphics/GlyphBitmapContext.h"
#include "Graphics/GlyphMetrics.h"

#include "std_library_functions.h"
#include "NitroSDK/LoadToVRAM.h"
#include "NitroSDK/Cache.h"

// USA: ClearScreenBitmapCharacterData_02028e90
extern "C" ARM void ClearScreenBitmapCharacterData_02028e90(void) {
    if (glyphBitmapContext.pBitmap_0_ == 0) {
        return;
    }

    if (glyphBitmapContext.pBitmap_0_ != 0) {
        memset(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
    }
    int mode = gPrintSettings_020ef74c.mode_c_;
    CleanInvalidateCacheRange((const void*)(glyphBitmapContext.pBitmap_0_), 256 * 192 / 2);
    if (mode == 3) {
        LoadToMainBG1CharacterData(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
        return;
    }
    if (mode == 4) {
        LoadToSubBG0CharacterData(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
        return;
    }
    if (mode == 5) {
        LoadToMainBG1CharacterData(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
        return;
    }
    if (mode == 6) {
        LoadToSubBG0CharacterData(glyphBitmapContext.pBitmap_0_, 0, 256 * 192 / 2);
        return;
    }
}
