#include <globaldefs.h>

struct Struct_0204f41c_2 {
    char unknown_0_[0xb6];
    short lineHeight_b6_;
};

struct Struct_0204f41c {
    int unknown_0_;
    signed char width_4_;
    signed char codeLength_5_0_ : 6;
};

extern "C" int ParseTextTag_0204fc40(Struct_0204f41c_2* textWindow, const char** readPosition, const char* keyword, short* values, int valueCount);
extern "C" void DrawTextWindowGlyph_0204df9c(Struct_0204f41c_2* textWindow, Struct_0204f41c* glyph, short x, short y, unsigned char color, int font);
extern "C" Struct_0204f41c* FindFontGlyph_0204254c(int text, int font);
extern "C" Struct_0204f41c* GetFontGlyph_020425b4(int glyphIndex, int font);

extern const unsigned char gFontDefaultWidths_020e7bd8[];
extern const char gFontSizeTag_020f0248[];
extern const char gXOffsetTag_020f0258[];
extern const char gYOffsetTag_020f025b[];
extern const char gXYOffsetTag_020f025e[];
extern const char gXPositionTag_020f024e[];
extern const char gYPositionTag_020f0251[];
extern const char gXYPositionTag_020f0254[];
extern const char gTextColorTag_020f028c[];

// USA: DrawTextWindowTextAt_0204f41c
extern "C" ARM void DrawTextWindowTextAt_0204f41c(Struct_0204f41c_2* textWindow, short x, short y, const char* text, unsigned char fontSize,
                                  unsigned char initialColor, short* textWidth, short* textHeight, int font) {
    int glyphHeight;
    short startX;
    short startY;
    short tagValues[8];
    if (text == NULL) return;
    const char* textPosition = text;
    unsigned char textColor = initialColor;
    if (fontSize == 12) font = 1;
    *textHeight = 0;
    *textWidth = 0;
    startX = x;
    startY = y;
    glyphHeight = fontSize;
    while (*textPosition != 0) {
        char character = *textPosition;
        char nextCharacter = textPosition[1];
        if ((character == '\\' && nextCharacter == 'n') || (character == '\r' && nextCharacter == '\n')) {
            y += textWindow->lineHeight_b6_;
            x = startX;
            textPosition += 2;
            continue;
        }
        if (character == '\n') {
            y += textWindow->lineHeight_b6_;
            x = startX;
            textPosition += 1;
            continue;
        }
        if (character == '<') {
            textPosition++;
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gFontSizeTag_020f0248, tagValues, 1)) continue;
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gXOffsetTag_020f0258, tagValues, 1)) {
                x += tagValues[0];
                continue;
            }
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gYOffsetTag_020f025b, tagValues, 1)) {
                y += tagValues[0];
                continue;
            }
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gXYOffsetTag_020f025e, tagValues, 2)) {
                x += tagValues[0];
                y += tagValues[1];
                continue;
            }
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gXPositionTag_020f024e, tagValues, 1)) {
                x = tagValues[0];
                continue;
            }
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gYPositionTag_020f0251, tagValues, 1)) {
                y = tagValues[0];
                continue;
            }
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gXYPositionTag_020f0254, tagValues, 2)) {
                x = tagValues[0];
                y = tagValues[1];
                continue;
            }
            if (ParseTextTag_0204fc40(textWindow, &textPosition, gTextColorTag_020f028c, tagValues, 1)) {
                tagValues[0] &= 0xf;
                textColor = tagValues[0];
                continue;
            }
            textPosition--;
        }
        unsigned char advance = gFontDefaultWidths_020e7bd8[font] + 1;
        Struct_0204f41c* glyph = FindFontGlyph_0204254c((int)textPosition, font);
        if (glyph != NULL) {
            DrawTextWindowGlyph_0204df9c(textWindow, glyph, x, y, textColor, font);
            advance = glyph->width_4_ + 1;
            short bottom = y + glyphHeight;
            short right = x + advance;
            if (*textWidth < right) *textWidth = right;
            if (*textHeight < bottom) *textHeight = bottom;
            textPosition += glyph->codeLength_5_0_;
        } else {
            if (*textPosition != ' ') {
                DrawTextWindowGlyph_0204df9c(textWindow, GetFontGlyph_020425b4(0, font), x, y, textColor, font);
            }
            textPosition++;
        }
        x += advance;
    }
    *textWidth -= startX;
    *textHeight -= startY;
}
