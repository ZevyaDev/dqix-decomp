#include <globaldefs.h>
#include "std_library_functions.h"
#include "Graphics/GlyphBitmapContext.h"
#include "Resource/FontGlyphTable.h"

#if defined(jpn)

struct Struct_02028a20 {
    char unknown_0_[0xc];
    int unknown_c_;
};

extern Struct_02028a20 gPrintSettings_020ef74c[];
extern int data_020e7cb4[];

extern "C" void func_02028ce4(const unsigned char* arg0, int* arg1, int* arg2);
extern "C" void __clear(void* arg0, int arg1);

// JPN: DrawScreenText_02029140
extern "C" ARM void DrawScreenText_02029140(int x, int y, const unsigned char* text) {
    unsigned char* bitmap = (unsigned char*)glyphBitmapContext.pBitmap_0_;
    int glyphWidth;
    int textWidth;
    int fontSize;
    int glyphHeight;
    unsigned char highNibbleColor;
    unsigned char var10;
    int lowNibbleColor;
    unsigned char* rowPixels;
    int glyphX;
    int textHeight;
    int lineHeight;
    int textColor;

    if (bitmap == NULL || x >= 0x100 || y >= 0xc0 || text == NULL) {
        return;
    }
    rowPixels = bitmap + (y << 8) / 2;
    func_02028ce4(text, &textWidth, &textHeight);
    if (x + textWidth < 0) {
        return;
    }
    if (y + textHeight < 0) {
        return;
    }
    if (x + textWidth > 0x100) {
        textWidth = 0x100 - x;
    }
    if (y + textHeight > 0xc0) {
        textHeight = 0xc0 - y;
    }

    glyphWidth = 0;
    glyphHeight = 0;
    fontSize = 10;
    lineHeight = 11;
    if ((unsigned int)(gPrintSettings_020ef74c[0].unknown_c_ - 3) <= 1) {
        Struct_0203bebc* fontSet = GetFontSetForFontSize_020429bc(fontSize);
        if (fontSet == NULL) {
            return;
        }
        glyphWidth = fontSet->glyphWidth_2_;
        glyphHeight = fontSet->glyphHeight_3_;
    } else if ((unsigned int)(gPrintSettings_020ef74c[0].unknown_c_ - 5) <= 1) {
        Struct_0203bebc* fontSet = GetFontSetForFontSize_020429bc(12);
        if (fontSet == NULL) {
            return;
        }
        glyphWidth = fontSet->glyphWidth_2_;
        glyphHeight = fontSet->glyphHeight_3_;
        fontSize = 12;
        lineHeight = 13;
    }

    glyphX = x;
    var10 = 0;
    textColor = data_020e7cb4[glyphBitmapContext.textColorIndex_4_];
    lowNibbleColor = textColor & 0xf;
    highNibbleColor = textColor & 0xf0;
    while (*text != 0 && var10 < 0x19) {
        if (*text == 0xa) {
            rowPixels += lineHeight << 7;
            glyphX = x;
            y = lineHeight + y;
        }
        char character[3];
        __clear(character, 3);
        character[0] = text[0];
        character[1] = text[1];
        unsigned char* glyphBits = (unsigned char*)FindGlyphForFontSize_02042a50(fontSize, character);
        if (glyphBits != NULL) {
            unsigned char bit = 0;
            unsigned char* destinationRow = rowPixels;
            for (int i = 0; i < glyphHeight; i++) {
                bool var19 = (unsigned int)(y + i) < 0xc0;
                for (int j = 0; j < glyphWidth; j++) {
                    if (var19 && (unsigned int)(glyphX + j) < 0x100 && (*glyphBits & (1 << bit))) {
                        int pixelX = glyphX + j;
                        if (pixelX & 1) {
                            destinationRow[pixelX >> 1] &= 0xf;
                            destinationRow[pixelX >> 1] |= highNibbleColor;
                        } else {
                            destinationRow[pixelX >> 1] &= 0xf0;
                            destinationRow[pixelX >> 1] |= lowNibbleColor;
                        }
                    }
                    bit++;
                    if (bit >= 8) {
                        glyphBits++;
                        bit = 0;
                    }
                }
                destinationRow += 0x80;
            }
        }
        var10++;
        unsigned char firstByte = *text;
        if (firstByte >= 0x81 && firstByte <= 0x9f || firstByte >= 0xe0 && firstByte <= 0xea) {
            glyphX += fontSize;
            text += 2;
        } else {
            glyphX += fontSize;
            text += 1;
        }
    }
}

#endif
