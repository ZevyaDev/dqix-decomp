#include <globaldefs.h>
#if defined(jpn)
#include "Resource/FontGlyphTable.h"
#endif
struct CanvasRect_0205b1ac { int characterOffset_0_; short x_4_, y_6_, width_8_, height_a_; };
struct Struct_0205b530 { unsigned char* pCharacterData_0_; CanvasRect_0205b1ac* pRects_4_; unsigned char rectCount_8_; };
extern "C" CanvasRect_0205b1ac* FindCanvasRect_0205b1ac(CanvasRect_0205b1ac*, unsigned int, int, int);
// USA: DrawCanvasTile_0205b530
#if defined(jpn)
extern "C" ARM void DrawCanvasTile_0205b530(Struct_0205b530* canvas, unsigned char* tile, short left, short y, unsigned char fontSize) {
    if (!tile) return;
    Struct_0203bebc* fontSet = GetFontSetForFontSize_020429bc(fontSize);
    if (!fontSet) return;
    unsigned char glyphWidth = fontSet->glyphWidth_2_;
    unsigned char glyphHeight = fontSet->glyphHeight_3_;
#else
extern "C" ARM void DrawCanvasTile_0205b530(Struct_0205b530* canvas, unsigned char* tile, short left, short y) {
    if (!tile) return;
#endif
    unsigned char* characterData = canvas->pCharacterData_0_;
    unsigned char rectCount = canvas->rectCount_8_;
    CanvasRect_0205b1ac* rects = canvas->pRects_4_;
    short x;
#if defined(jpn)
    for (short i = 0; i < glyphHeight; tile += glyphWidth >> 1, y++, i++) {
        x = left;
        for (short j = 0; j < glyphWidth; x++, j++) {
#else
    for (short i = 0; i < 8; tile += 4, y++, i++) {
        x = left;
        for (short j = 0; j < 8; x++, j++) {
#endif
            CanvasRect_0205b1ac* rect = FindCanvasRect_0205b1ac(rects, rectCount, x, y);
            if (rect) {
                unsigned char* canvasTile = characterData + rect->characterOffset_0_;
                short rectX = x - rect->x_4_;
                short rectY = y - rect->y_6_;
                short rectWidthInTiles = rect->width_8_ >> 3;
                canvasTile += ((rectY >> 3) * rectWidthInTiles + (rectX >> 3)) << 5;
                short tileX = rectX & 7;
                short tileY = rectY & 7;
                int byteIndex = (tileY << 2) + (tileX >> 1);
                unsigned char* pixelPair = canvasTile + byteIndex;
                int tileByte = tile[j >> 1];
                unsigned char pixelBits;
                if (rectX & 1) {
                    if (j & 1) pixelBits = tileByte & 0xf0; else pixelBits = (tileByte << 4) & 0xf0;
                    if (pixelBits) { *pixelPair &= 15; *pixelPair |= pixelBits; }
                } else {
                    if (j & 1) pixelBits = (tileByte >> 4) & 15; else pixelBits = tileByte & 15;
                    if (pixelBits) { *pixelPair &= 0xf0; *pixelPair |= pixelBits; }
                }
            }
        }
    }
}
