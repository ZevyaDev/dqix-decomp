#include <globaldefs.h>
#include "Resource/MessageGlyphSlot.h"
#include "Graphics/GlyphMetrics.h"

extern int gFontDefaultWidths_020e7a94[];
extern "C" int FindFontGlyphIndex_020424e4(int, int);
extern "C" FontGlyph_020420e8* GetFontGlyph_020425b4(int glyphIndex, int font);
extern "C" int GetFontKerning_020425e4(int previousGlyphIndex, int glyphIndex, int font);

#if defined(jpn)

// USA: GetTextWidth_020420e8
extern "C" ARM void func_02028ce4(const char* arg0, int* arg1, int* arg2) {
    if (arg0 == 0) return;
    int var0 = 10;
    int var1 = 11;
    int var2 = gPrintSettings_020ef74c.mode_c_;

    if ((unsigned int)(var2 - 3) <= 1) {
    } else if ((unsigned int)(var2 - 5) <= 1) {
        var0 = 12;
        var1 = 13;
    }
    int var3;
    int var4 = 0;
    var3 = 0;
    int var5 = var1;
    unsigned char var6 = 0;
    const unsigned char* var7 = (const unsigned char*)arg0;
    while (*var7 != 0 && var6 < 25) {
        unsigned int var8 = *var7;
        if (var8 == 10) {

            if (var4 < var3) {
                var4 = var3;
                var3 = 0;
            }
            var5 += var1;
            var7++;
        } else if ((var8 >= 0x81 && var8 <= 0x9f) || (var8 >= 0xe0 && var8 <= 0xea)) {
            var3 += var0;
            var7 += 2;
            var6++;
        } else {
            var3 += var0;
            var7++;
            var6++;
        }
    }
    if (var4 < var3) var4 = var3;
    *arg1 = var4;
    *arg2 = var5;
}
#else

// USA: GetTextWidth_020420e8
extern "C" ARM int GetTextWidth_020420e8(char* text, int font) {
    if (text == 0) return 0;
    int defaultWidth = gFontDefaultWidths_020e7a94[font] & 0xff;
    int noGlyphIndex = 0xff;
    int previousGlyphIndex = noGlyphIndex;
    int kerningGlyphIndex;
    int width = 0;
    for (;;) {
        if (*text == 0) break;
        int advance = defaultWidth + 1;
        int glyphIndex = FindFontGlyphIndex_020424e4((int)text, font);
        if (glyphIndex < 0) {
            previousGlyphIndex = noGlyphIndex;
            text++;
        } else {
            kerningGlyphIndex = glyphIndex & 0xff;
            FontGlyph_020420e8* glyph = GetFontGlyph_020425b4(glyphIndex, font);
            int kerning = GetFontKerning_020425e4(previousGlyphIndex, kerningGlyphIndex, font);
            previousGlyphIndex = kerningGlyphIndex;
            advance = (glyph->width_4_ + 1) + kerning;
            text = text + glyph->codeLength_5_0_;
        }
        width += advance;
    }
    return width - 1;
}
#endif
