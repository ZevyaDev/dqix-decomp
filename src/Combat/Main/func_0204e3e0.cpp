#include <globaldefs.h>
#include <std_library_functions.h>

struct Struct_0204e3e0_2 {
    char unknown_0_[0xa4];
    int characterDataSize_a4_;
    short width_a8_;
    short height_aa_;
    char unknown_ac_[4];
    short textX_b0_;
    short textY_b2_;
    char unknown_b4_[2];
    short lineHeight_b6_;
};

struct Struct_0204e3e0 {
    int unknown_0_;
    char width_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
};

extern "C" void* __clear(void* arg0, int arg1);
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);
extern "C" char* func_020424ac(char* arg0);
extern "C" Struct_0204e3e0* GetFontGlyph_020425b4(int glyphIndex, int font);
extern "C" int GetFontKerning_020425e4(int previousGlyphIndex, int glyphIndex, int font);
extern "C" int ParseTextTag_0204fc40(void* textWindow, char** readPosition, char* keyword, short* values, int valueCount);
extern const unsigned char gFontDefaultWidths_020e7bd6[];
extern char gFontSizeTag_020f0248[];
extern char gXPositionTag_020f024e[];
extern char gYPositionTag_020f0251[];
extern char gXYPositionTag_020f0254[];
extern char gXOffsetTag_020f0258[];
extern char gYOffsetTag_020f025b[];
extern char gXYOffsetTag_020f025e[];
extern char gBorderWidthTag_020f0298[];
extern char gTitleTag_020f02d4[];
extern char gTitleEndTag_020f02db[];
extern char gRightAlignTag_020f02e7[];
extern char gRightAlignEndTag_020f02eb[];
extern char data_020f02f1[];

// USA: LayOutTextWindowText_0204e3e0
extern "C" ARM short LayOutTextWindowText_0204e3e0(Struct_0204e3e0_2* textWindow, char* formattedText, int arg2, unsigned char isVerticallyCentered, unsigned char isSizedToText, unsigned char font) {
    int titleHeight;
    int x, y, maxX, maxY;
    short previousGlyphIndex;
    int kerningGlyphIndex;
    bool hasTitle;
    short borderWidth;
    int rightAlignX;
    int lineHeight;
    char* tagEnd;
    char* textPosition;
    char* tagReadPosition;
    short tagValues[8];
    char rightAlignedText[0x100];
    unsigned char advance;
    Struct_0204e3e0* glyph;

    textPosition = formattedText;
    if (textPosition == 0) return 0;

    maxX = textWindow->textX_b0_;
    maxY = textWindow->textY_b2_;
    hasTitle = 0;
    titleHeight = 0;
    borderWidth = 0;
    lineHeight = textWindow->lineHeight_b6_;
    x = textWindow->textX_b0_;
    y = textWindow->textY_b2_;
    previousGlyphIndex = 0xff;

    while (*textPosition != 0) {
        char character = *textPosition;
        char nextCharacter = textPosition[1];
        if ((character == '\\' && nextCharacter == 'n') || (character == '\r' && nextCharacter == '\n')) {
            if (maxX < x) maxX = x;
            x = textWindow->textX_b0_;
            y += textWindow->lineHeight_b6_;
            textPosition += 2;
            previousGlyphIndex = 0xff;
            continue;
        }
        if (character == '\n') {
            if (maxX < x) maxX = x;
            x = textWindow->textX_b0_;
            y += textWindow->lineHeight_b6_;
            textPosition += 1;
            previousGlyphIndex = 0xff;
            continue;
        }
        int glyphIndex = FindFontGlyphIndex_020424e4((int)textPosition, font);
        if (*textPosition == '<' && glyphIndex < 0) {
            tagReadPosition = textPosition + 1;
            tagEnd = func_020424ac(textPosition);
            if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFontSizeTag_020f0248, tagValues, 1)) {
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXPositionTag_020f024e, tagValues, 1)) {
                if (maxX < x) maxX = x;
                x = tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gYPositionTag_020f0251, tagValues, 1)) {
                if (maxY < y) maxY = y;
                y = tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXYPositionTag_020f0254, tagValues, 2)) {
                if (maxX < x) maxX = x;
                if (maxY < y) maxY = y;
                x = tagValues[0];
                y = tagValues[1];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXOffsetTag_020f0258, tagValues, 1)) {
                x += tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gYOffsetTag_020f025b, tagValues, 1)) {
                y += tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXYOffsetTag_020f025e, tagValues, 2)) {
                x += tagValues[0];
                y += tagValues[1];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gBorderWidthTag_020f0298, tagValues, 1)) {
                borderWidth = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gTitleTag_020f02d4, tagValues, 1)) {
                hasTitle = 1;
                titleHeight = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gTitleEndTag_020f02db, tagValues, 0)) {
                if (hasTitle) {
                    if (maxX < x) maxX = x;
                    if (maxY < y) maxY = y;
                    x = textWindow->textX_b0_;
                    y = titleHeight + textWindow->textY_b2_;
                }
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gRightAlignTag_020f02e7, tagValues, 1)) {
                if (maxX < x) maxX = x;
                x = tagValues[0];
                previousGlyphIndex = 0xff;
                rightAlignX = x;
                __clear(rightAlignedText, 0x100);
                char* rightAlignStart = tagReadPosition;
                char* rightAlignEnd = strstr(rightAlignStart, gRightAlignEndTag_020f02eb);
                if (rightAlignEnd != 0) {
                    int rightAlignedLength = rightAlignEnd - rightAlignStart;
                    if (rightAlignedLength < 0x100) {
                        memcpy(rightAlignedText, rightAlignStart, rightAlignedLength);
                        x -= GetTextWidth_020420e8(rightAlignedText, font);
                    }
                }
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02f1, tagValues, 0)) {
                if (maxX < x) maxX = x;
                x = rightAlignX;
                previousGlyphIndex = 0xff;
            }
            textPosition = tagEnd + 1;
            continue;
        }
        advance = gFontDefaultWidths_020e7bd6[font] + 1;
        if (glyphIndex >= 0) {
            kerningGlyphIndex = glyphIndex & 0xff;
            glyph = GetFontGlyph_020425b4(glyphIndex, font);
            int kerning = GetFontKerning_020425e4(previousGlyphIndex, kerningGlyphIndex, font);
            previousGlyphIndex = kerningGlyphIndex;
            advance = glyph->width_4_ + 1 + kerning;
            textPosition += glyph->codeLength_5_0_;
        } else {
            textPosition++;
        }
        x += advance;
    }

    if (x < maxX) x = maxX;
    if (y < maxY) y = maxY;
    y = y + lineHeight - (textWindow->lineHeight_b6_ - 10);
    if (((x + 3) & 7) <= 3) x += 4;
    int widthInTiles = ((x + 7) & ~7) >> 3;
    int heightInTiles = ((y + 7) & ~7) >> 3;
    if (widthInTiles > 32) widthInTiles = 32;
    if (heightInTiles > 32) heightInTiles = 32;
    if (isSizedToText) {
        if (textWindow->width_a8_ < widthInTiles) textWindow->width_a8_ = widthInTiles;
        if (textWindow->height_aa_ < heightInTiles) textWindow->height_aa_ = heightInTiles;
    }
    if (isVerticallyCentered) {
        y -= textWindow->textY_b2_;
        if ((textWindow->height_aa_ << 3) - y < 7) textWindow->height_aa_ = textWindow->height_aa_ + 1;
        textWindow->textY_b2_ = ((textWindow->height_aa_ << 3) - y) >> 1;
    }
    if (hasTitle) {
        textWindow->textY_b2_ = textWindow->textY_b2_ + titleHeight;
        if (isVerticallyCentered) textWindow->textY_b2_ = textWindow->textY_b2_ - 1;
    }
    textWindow->characterDataSize_a4_ = (textWindow->width_a8_ * textWindow->height_aa_) << 5;
    return borderWidth;
}
