#include <globaldefs.h>
#include "Graphics/GlyphMetrics.h"

extern "C" void DrawRect_020292ec(int x, int y, int width, int height, int color);
extern "C" void SetPolygonAttributes_02029470(int lights, int mode, int culling, int polygonId, int alpha, int miscFlags);

// USA: func_02029384
extern "C" ARM int func_02029384(int arg0, int arg1, int arg2, int arg3) {
    int var0 = data_020ef74c.mode_c_;

    if (var0 == 2) {
        return 0;
    }
    if (var0 == 4) {
        return 0;
    }

    *(volatile unsigned short*)0x4000060 = (*(volatile unsigned short*)0x4000060 & ~0x3000) | 0x4;
    *(volatile unsigned short*)0x4000340 = 0;
    *(volatile unsigned int*)0x40004a8 = 0x900000;

    SetPolygonAttributes_02029470(0, 1, 3, 0x3b, 0x12, 0);

    DrawRect_020292ec(arg0 + 2, arg1 + 2, arg2 - 4, arg3 - 4, 0);

    SetPolygonAttributes_02029470(0, 1, 3, 0, 0, 0);

    DrawRect_020292ec(arg0, arg1, arg2, arg3, 0x7fff);

    return 1;
}
