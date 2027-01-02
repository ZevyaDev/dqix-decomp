#include <globaldefs.h>
#include "Combat/MapDisplay.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_020200c0_3 {
    int characterOffset_0_;
    short x_4_;
    short y_6_;
    short width_8_;
    short height_a_;
};

struct Canvas_020200c0_4 {
    int pCharacterData_0_;
    int pRects_4_;
    unsigned char rectCount_8_;
};

extern "C" void BuildCanvasRects_02023064(struct Struct_020200c0_3* rects, unsigned int rectCount, short* rectXs, short* rectYs, short* rectWidths, short* rectHeights);
extern "C" void InitCanvas_0205b20c(struct Canvas_020200c0_4* canvas);
extern "C" void SetCanvasCharacterData_0205b220(void* canvas, int characterData);
extern "C" void SetCanvasRects_0205b228(void* canvas, int rects, unsigned char rectCount);
extern "C" ARM void* __clear(void* arg0, int arg1);
extern char gSubScreenMapTitleFormat_020ef6b6;
extern "C" int DrawCanvasText_0205b234(void* canvas, int x, int y, char* text, int colorOrFontSize, int fontOrColor);

#if defined(jpn)
extern short data_020e790a[6], data_020e7916[6], data_020e78f2[6], data_020e78fe[6];
extern "C" int func_020d2ff0(const char* string);

extern "C" ARM void DrawTreasureMapNamePlateText_02023218(Struct_02020554* subScreenDisplay, char* tileBuffer, int tileOffset, unsigned int tileBufferSize) {
    Struct_020200c0_3 rects[6];
    Canvas_020200c0_4 canvas;
    BuildCanvasRects_02023064(rects, 6, data_020e790a, data_020e7916, data_020e78f2, data_020e78fe);
    InitCanvas_0205b20c(&canvas);
    SetCanvasCharacterData_0205b220(&canvas, (int)(tileBuffer + tileOffset));
    SetCanvasRects_0205b228(&canvas, (int)rects, 6);
    DrawCanvasText_0205b234(&canvas, 14, 3, subScreenDisplay->inline_02023218(), 10, 15);
    DrawCanvasText_0205b234(&canvas, (short)(func_020d2ff0(subScreenDisplay->inline_02023218()) / 2 * 10 + 15), 3, subScreenDisplay->inline_02023218_2(), 10, 15);
}
#else
// USA: DrawTreasureMapNamePlateText_02023218
extern "C" ARM void DrawTreasureMapNamePlateText_02023218(char* subScreenDisplay, char* tileBuffer, int tileOffset) {
    short rectX[21];
    short rectY[21];
    short rectWidth[21];
    short rectHeight[21];
    struct Struct_020200c0_3 rects[21];
    struct Canvas_020200c0_4 canvas;
    char mapTitle[0x100];
    int i;
    int textX;
    int mapNameWidth;

    __clear(rectY, 0x2a);
    for (i = 0; i < 0x15; i++) {
        rectX[i] = i * 8;
        rectWidth[i] = 8;
        rectHeight[i] = 0x10;
    }
    BuildCanvasRects_02023064(rects, 0x15, rectX, rectY, rectWidth, rectHeight);

    mapNameWidth = *(int*)(subScreenDisplay + 0xbe4);
    if (mapNameWidth > 0x98) {
        textX = -*(int*)(subScreenDisplay + 0xbe8);
    } else {
        textX = (0x98 - mapNameWidth) >> 1;
    }

    InitCanvas_0205b20c(&canvas);
    SetCanvasCharacterData_0205b220(&canvas, (int)(tileBuffer + tileOffset));
    SetCanvasRects_0205b228(&canvas, (int)rects, 0x15);

    __clear(mapTitle, 0x100);
    sprintf(mapTitle, &gSubScreenMapTitleFormat_020ef6b6, subScreenDisplay + 0x5b4, subScreenDisplay + 0x5f4);

    DrawCanvasText_0205b234(&canvas, (short)textX, 3, mapTitle, 0xf, 0);
}

#endif
