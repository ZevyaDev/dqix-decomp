#include <globaldefs.h>
#include "Graphics/GlyphMetrics.h"

extern "C" void DrawRect_020292ec(int x, int y, int width, int height, int color);
extern "C" void SetPolygonAttributes_02029470(int lights, int mode, int culling, int polygonId, int alpha, int miscFlags);

// USA: DrawTextMenuFrame_02029384
extern "C" ARM int DrawTextMenuFrame_02029384(int x, int y, int width, int height) {
    int mode = gPrintSettings_020ef74c.mode_c_;

    if (mode == 2) {
        return 0;
    }
    if (mode == 4) {
        return 0;
    }

    *(volatile unsigned short*)0x4000060 = (*(volatile unsigned short*)0x4000060 & ~0x3000) | 0x4;
    *(volatile unsigned short*)0x4000340 = 0;
    *(volatile unsigned int*)0x40004a8 = 0x900000;

    SetPolygonAttributes_02029470(0, 1, 3, 0x3b, 0x12, 0);

    DrawRect_020292ec(x + 2, y + 2, width - 4, height - 4, 0);

    SetPolygonAttributes_02029470(0, 1, 3, 0, 0, 0);

    DrawRect_020292ec(x, y, width, height, 0x7fff);

    return 1;
}
