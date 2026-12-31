#include <globaldefs.h>
#if defined(jpn)
#include "Resource/FontGlyphTable.h"
#endif

struct CanvasRect_0205b1ac { int characterOffset_0_; short x_4_, y_6_, width_8_, height_a_; };
struct Struct_0205b36c { const char* unknown_0_; signed char width_4_; unsigned char unknown_5_; short bitmapX_6_; };
struct Struct_0205b36c_2 { int unknown_0_; unsigned short bitmapWidth_4_; unsigned short unknown_6_; int unknown_8_; unsigned char* pBitmap_c_; };
struct Struct_0205b36c_3 { unsigned char* pCharacterData_0_; CanvasRect_0205b1ac* pRects_4_; unsigned char rectCount_8_; };
extern "C" int func_02042638(int);
extern "C" CanvasRect_0205b1ac* FindCanvasRect_0205b1ac(CanvasRect_0205b1ac*, unsigned int, int, int);

// USA: DrawCanvasGlyph_0205b36c
#if defined(jpn)
// JPN: func_0205c68c
extern "C" ARM void DrawCanvasGlyph_0205b36c(Struct_0205b36c_3* canvas, const unsigned char* glyph, short x, short y, unsigned char colorOrFontSize, unsigned char fontOrColor) {
    if (glyph == NULL) return;
    Struct_0203bebc* fontSet = GetFontSetForFontSize_020429bc(colorOrFontSize);
    if (fontSet == NULL) return;
    unsigned char bit = 0;
    short i = 0;
    short glyphWidth = fontSet->glyphWidth_2_;
    short glyphHeight = fontSet->glyphHeight_3_;
    unsigned int rectCount = canvas->rectCount_8_;
    CanvasRect_0205b1ac* rects = canvas->pRects_4_;
    unsigned char highNibbleColor = fontOrColor << 4;
    unsigned char lowNibbleColor = fontOrColor & 15;
    for (; i < glyphHeight; ++i) {
        short pixelY = y + i;
        for (short j = 0; j < glyphWidth; ++j) {
            if (*glyph & (1 << bit)) {
                short pixelX = x + j;
                CanvasRect_0205b1ac* rect = FindCanvasRect_0205b1ac(rects, rectCount, pixelX, pixelY);
                if (rect) {
                    unsigned char* tile = canvas->pCharacterData_0_ + rect->characterOffset_0_;
                    short rectX = pixelX - rect->x_4_;
                    short rectY = pixelY - rect->y_6_;
                    short tileColumn = rectX >> 3;
                    short tileRow = rectY >> 3;
                    short rectWidthInTiles = rect->width_8_ >> 3;
                    short tileIndex = tileRow * rectWidthInTiles + tileColumn;
                    tile += tileIndex << 5;
                    short tileX = rectX & 7;
                    short tileY = rectY & 7;
                    int byteIndex = (tileY << 2) + (tileX >> 1);
                    unsigned char* pixelPair = tile + byteIndex;
                    if (pixelX & 1) {
                        *pixelPair &= 15;
                        *pixelPair |= highNibbleColor;
                    } else {
                        *pixelPair &= 240;
                        *pixelPair |= lowNibbleColor;
                    }
                }
            }
            ++bit;
            if (bit >= 8) { ++glyph; bit = 0; }
        }
    }
}
#else
extern "C" ARM void DrawCanvasGlyph_0205b36c(Struct_0205b36c_3* canvas, Struct_0205b36c* glyph, short x, short y, unsigned char colorOrFontSize, unsigned char fontOrColor) {
    Struct_0205b36c_2* fontBitmap = (Struct_0205b36c_2*)func_02042638(fontOrColor);
    short bitmapX = glyph->bitmapX_6_;
    unsigned char highNibbleColor = colorOrFontSize << 4;
    unsigned char lowNibbleColor = colorOrFontSize & 15;
    int bytesPerRow = fontBitmap->bitmapWidth_4_ >> 3;
    signed char firstBit = 7 - (glyph->bitmapX_6_ & 7);
    unsigned int rectCount = canvas->rectCount_8_;
    CanvasRect_0205b1ac* rects = canvas->pRects_4_;
    for (int i = 0; i < 12; ++i) {
        short pixelY = y + i;
        signed char bit = firstBit;
        unsigned char* bitmapByte = fontBitmap->pBitmap_c_ + bytesPerRow * i + (bitmapX >> 3);
        for (int j = 0; j < glyph->width_4_; ++j) {
            if (*bitmapByte & (1 << bit)) {
                short pixelX = x + j;
                CanvasRect_0205b1ac* rect = FindCanvasRect_0205b1ac(rects, rectCount, pixelX, pixelY);
                if (rect) {
                    unsigned char* tile = canvas->pCharacterData_0_ + rect->characterOffset_0_;
                    short rectX = pixelX - rect->x_4_;
                    short rectY = pixelY - rect->y_6_;
                    short tileColumn = rectX >> 3;
                    short tileRow = rectY >> 3;
                    short rectWidthInTiles = rect->width_8_ >> 3;
                    short tileIndex = tileRow * rectWidthInTiles + tileColumn;
                    tile += tileIndex << 5;
                    short tileX = rectX & 7;
                    short tileY = rectY & 7;
                    int byteIndex = (tileY << 2) + (tileX >> 1);
                    unsigned char* pixelPair = tile + byteIndex;
                    if (pixelX & 1) {
                        *pixelPair &= 15;
                        *pixelPair |= highNibbleColor;
                    } else {
                        *pixelPair &= 240;
                        *pixelPair |= lowNibbleColor;
                    }
                }
            }
            --bit;
            if (bit < 0) { bit = 7; ++bitmapByte; }
        }
    }
}
#endif
