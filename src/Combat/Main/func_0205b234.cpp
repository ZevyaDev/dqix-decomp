#include <globaldefs.h>
#include "Resource/MessageGlyphSlot.h"

struct Struct_020424e4;
struct Canvas_0205b234_2 { unsigned char* pCharacterData_0_; Struct_020424e4* pRects_4_; unsigned char rectCount_8_; };

#if defined(jpn)
extern "C" FontGlyph_020420e8* FindGlyphForFontSize_02042a50(unsigned char fontSize, const char* character);
extern "C" void DrawCanvasGlyph_0205b36c(Canvas_0205b234_2* canvas, FontGlyph_020420e8* glyph, short x, short y, int colorOrFontSize, int fontOrColor);

// JPN: DrawCanvasText_0205b234 (fixed-width Shift-JIS text)
extern "C" ARM void DrawCanvasText_0205b234(Canvas_0205b234_2* canvas, short x, short y, const char* text, unsigned char colorOrFontSize, int fontOrColor) {
    if (canvas->pCharacterData_0_ == 0 || canvas->pRects_4_ == 0 || canvas->rectCount_8_ == 0 || text == 0) return;
    unsigned char glyphSize = colorOrFontSize;
    while (*text != 0) {
        FontGlyph_020420e8* glyph = FindGlyphForFontSize_02042a50(glyphSize, text);
        if (glyph != 0) DrawCanvasGlyph_0205b36c(canvas, glyph, x, y, glyphSize & 0xff, fontOrColor);
        unsigned char firstByte = *text;
        if ((firstByte >= 0x81 && firstByte <= 0x9f) || (firstByte >= 0xe0 && firstByte <= 0xea)) text++;
        text++;
        x += glyphSize;
    }
}
#else
extern "C" int GetFontDefaultWidth_02042648(int);
extern "C" int FindFontGlyphIndex_020424e4(int, int);
extern "C" int GetFontKerning_020425e4(int, int, int);
extern "C" FontGlyph_020420e8* GetFontGlyph_020425b4(int glyphIndex, int font);
extern "C" void DrawCanvasGlyph_0205b36c(Canvas_0205b234_2* canvas, FontGlyph_020420e8* glyph, short x, short y, unsigned char colorOrFontSize, unsigned char fontOrColor);

// USA: DrawCanvasText_0205b234
extern "C" ARM int DrawCanvasText_0205b234(Canvas_0205b234_2* canvas, short x, short y, const char* text, unsigned char colorOrFontSize, unsigned char fontOrColor) {
    if (canvas->pCharacterData_0_ == 0) return 0;
    if (canvas->pRects_4_ == 0) return 0;
    if (canvas->rectCount_8_ == 0) return 0;
    if (text == 0) return 0;
    unsigned char defaultWidth = GetFontDefaultWidth_02042648(fontOrColor);
    int previousGlyphIndex = 0xff;
    short glyphX = x;
    while (*text != 0) {
        int glyphIndex;
        signed char advance = defaultWidth + 1;
        glyphIndex = FindFontGlyphIndex_020424e4((int)text, fontOrColor) & 0xff;
        glyphX += GetFontKerning_020425e4(previousGlyphIndex, glyphIndex, fontOrColor);
        int codeLength = 1;
        if (glyphIndex != 0xff) {
            FontGlyph_020420e8* glyph = GetFontGlyph_020425b4(glyphIndex, fontOrColor);
            DrawCanvasGlyph_0205b36c(canvas, glyph, glyphX, y, colorOrFontSize, fontOrColor);
            advance = glyph->width_4_ + 1;
            codeLength = glyph->codeLength_5_0_;
        }
        previousGlyphIndex = glyphIndex;
        text += codeLength;
        glyphX += advance;
    }
    return glyphX - x;
}
#endif
