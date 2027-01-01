#include <globaldefs.h>
#include "Graphics/GlyphMetrics.h"

// USA: SetPrintMode_02028d68
extern "C" ARM void SetPrintMode_02028d68(int mode) {
    gPrintSettings_020ef74c.mode_c_ = mode;
    if (mode == 0) {
        gPrintSettings_020ef74c.lineHeight_4_ = 8;
        gPrintSettings_020ef74c.charWidth_8_ = 8;
        return;
    }
    if ((unsigned int)(mode - 1) <= 1) {
        gPrintSettings_020ef74c.charWidth_8_ = 6;
        gPrintSettings_020ef74c.lineHeight_4_ = 0xc;
        return;
    }
    if ((unsigned int)(mode - 3) <= 1) {
        gPrintSettings_020ef74c.charWidth_8_ = 5;
        gPrintSettings_020ef74c.lineHeight_4_ = 0xa;
        return;
    }
    if ((unsigned int)(mode - 5) <= 1) {
        gPrintSettings_020ef74c.charWidth_8_ = 6;
        gPrintSettings_020ef74c.lineHeight_4_ = 0xc;
    }
}
