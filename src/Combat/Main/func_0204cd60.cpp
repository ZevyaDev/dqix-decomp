#include <globaldefs.h>
#include <std_library_functions.h>
#include <NitroSDK/BGBases.h>

struct Struct_0204cd60 {
    char unknown_0_[8];
    unsigned char* pCharacterData_8_;
    short entryXs_c_[18];
    short entryYs_30_[18];
    short entryWidths_54_[18];
    short entryHeights_78_[18];
    char unknown_9c_[4];
    int characterDataOffset_a0_;
    int characterDataSize_a4_;
    short width_a8_;
    short height_aa_;
    char unknown_ac_[4];
    short textX_b0_;
    short textY_b2_;
    char unknown_b4_[2];
    short lineHeight_b6_;
    char unknown_b8_[2];
    short lineAdvanceOverride_ba_;
    short cursorMarkX_bc_;
    short cursorMarkY_be_;
    char unknown_c0_[5];
    unsigned char flags_c5_;
    unsigned char framedEntryLeftOffset_c6_;
    unsigned char fontSize_c7_;
    char unknown_c8_[0x10];
    unsigned char unknown_d8_0_ : 2;
    unsigned char isCharacterDataKept_d8_2_ : 1;
    unsigned char unknown_d8_3_ : 5;
    char unknown_d9_[2];
    signed char margins_db_[4];
};

struct Struct_0204cd60_2 {
    int unknown_0_;
    char width_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};

extern "C" void* __clear(void* arg0, int arg1);
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);
extern "C" Struct_0204cd60_2* GetFontGlyph_020425b4(int glyphIndex, int font);
extern "C" int GetFontKerning_020425e4(int previousGlyphIndex, int glyphIndex, int font);
extern "C" void FillTextWindowRect_0204cc68(Struct_0204cd60* textWindow, int colorIndex, short left, short top, short right, short bottom);
extern "C" void FillTextWindowRect_0204f914(Struct_0204cd60* textWindow, int colorIndex, short left, short top, short right, short bottom);
extern "C" void DrawTextWindowCorners_0204ea5c(Struct_0204cd60* textWindow);
extern "C" void DrawTextWindowFrame_0204ecb4(Struct_0204cd60* textWindow, int tileX, int tileY, int width, int height, signed char* margins);
extern "C" int ParseTextTag_0204fc40(void* textWindow, char** readPosition, char* keyword, short* values, int valueCount);
extern "C" void DrawTextWindowHorizontalLine_0204f3bc(Struct_0204cd60* textWindow, int y);
extern "C" void DrawTextWindowGlyph_0204df9c(Struct_0204cd60* textWindow, Struct_0204cd60_2* glyph, int x, int y, int color, int font);
extern "C" void DrawTextWindowPageArrows_0204fae8(Struct_0204cd60* textWindow);
extern "C" void DrawTextWindowCursorMark_0204fa0c(Struct_0204cd60* textWindow, short x, short y);

extern const unsigned char gFontDefaultWidths_020e7bdc[];
extern char gFontSizeTag_020f0248[];
extern char gXPositionTag_020f024e[];
extern char gYPositionTag_020f0251[];
extern char gXYPositionTag_020f0254[];
extern char gXOffsetTag_020f0258[];
extern char gYOffsetTag_020f025b[];
extern char gXYOffsetTag_020f025e[];
extern char gHorizontalLineTag_020f0262[];
extern char gHorizontalSegmentTag_020f0268[];
extern char gVerticalSegmentTag_020f026f[];
extern char data_020f0276[];
extern char data_020f027c[];
extern char data_020f0283[];
extern char gRedTextColorTag_020f0288[];
extern char gTextColorTag_020f028c[];
extern char gFillRectangleTag_020f0292[];
extern char gBorderWidthTag_020f0298[];
extern char gEntryStartTag_020f029d[];
extern char gEntryEndTag_020f02a0[];
extern char data_020f02a3[];
extern char gFramedEntryTag_020f02aa[];
extern char gCursorEntryTag_020f02b1[];
extern char gUpMarkAboveTag_020f02b9[];
extern char gUpMarkBelowTag_020f02bd[];
extern char gDownMarkAboveTag_020f02c1[];
extern char data_020f02c5[];
extern char gEntryOutlineTag_020f02c9[];
extern char gSquareMarksTag_020f02cf[];
extern char gTitleTag_020f02d4[];
extern char gTitleEndTag_020f02db[];
extern char gSelectedEntryTag_020f02e2[];
extern char gRightAlignTag_020f02e7[];
extern char gRightAlignEndTag_020f02eb[];
extern char data_020f02f1[];

static inline void inline_01ff8b48(Struct_0204cd60* arg0, short arg1, short arg2) {
    arg0->cursorMarkX_bc_ = arg1;
    arg0->cursorMarkY_be_ = arg2;
}

// USA: DrawTextWindowText_0204cd60
extern "C" ARM void DrawTextWindowText_0204cd60(Struct_0204cd60* textWindow, char* formattedText, short borderWidth, short font) {
    char* tagReadPosition;
    short tagValues[8];
    char rightAlignedText[0x100];
    int entryIndex;
    short x;
    short y;
    unsigned char* rowCharacterData;
    short bytesPerRow;
    unsigned char* characterData;
    short bytesPerLine;
    Struct_0204cd60_2* glyph;
    unsigned char previousGlyphIndex;
    int kerningGlyphIndex;
    int selectedEntryIndex;
    short isInTitle;
    short squareMarkCount;
    short squareMarkSize;
    short hasEntryOutline, outlinedEntryWidth, outlineLeftMargin, outlineTopMargin, outlineRightMargin, outlineBottomMargin;
    int cursorEntryIndex;
    int upMarkAboveEntryIndex, upMarkBelowEntryIndex, downMarkAboveEntryIndex, downMarkBelowEntryIndex;
    int framedEntryIndex;
    short frameLeftMargin, frameTopMargin, frameRightMargin, frameBottomMargin;
    int fontSize;
    short rightAlignX;
    short lineAdvance;
    int fillColorIndex;
    int highNibbleTextColor, textColor, savedHighNibbleTextColor, savedTextColor;
    int isTagParsed;
    short entryX, entryWidth, entryY, entryHeight;
    short outlineLeft, outlineRight, outlineTop, outlineBottom;
    unsigned char advance;
    int character;
    char* textPosition;

    textPosition = formattedText;
    if (textPosition == 0) return;

    isInTitle = 0;
    previousGlyphIndex = 0xff;
    textWindow->flags_c5_ &= ~2;
    selectedEntryIndex = -1;
    bytesPerRow = (textWindow->width_a8_ << 3) >> 1;
    lineAdvance = textWindow->lineHeight_b6_;
    bytesPerLine = lineAdvance * bytesPerRow;
    y = textWindow->textY_b2_;
    characterData = textWindow->pCharacterData_8_;
    rowCharacterData = characterData + y * bytesPerRow;
    squareMarkCount = isInTitle;
    squareMarkSize = isInTitle;
    hasEntryOutline = isInTitle;
    outlinedEntryWidth = isInTitle;
    outlineLeftMargin = isInTitle;
    outlineTopMargin = isInTitle;
    outlineRightMargin = isInTitle;
    outlineBottomMargin = isInTitle;
    framedEntryIndex = downMarkBelowEntryIndex = cursorEntryIndex = downMarkAboveEntryIndex = upMarkBelowEntryIndex = upMarkAboveEntryIndex = selectedEntryIndex;
    frameLeftMargin = isInTitle;
    frameTopMargin = isInTitle;
    frameRightMargin = isInTitle;
    frameBottomMargin = isInTitle;
    entryIndex = selectedEntryIndex;
    fontSize = textWindow->fontSize_c7_;
    x = textWindow->textX_b0_;

    if (textWindow->isCharacterDataKept_d8_2_) {
        memcpy(textWindow->pCharacterData_8_, (char*)GetSubBG2CharacterBase() + textWindow->characterDataOffset_a0_, textWindow->characterDataSize_a4_);
    } else {
        memset(textWindow->pCharacterData_8_, 0, textWindow->characterDataSize_a4_);
    }

    if (textWindow->flags_c5_ & 4) {
        fillColorIndex = 0;
    } else {
        if (!textWindow->isCharacterDataKept_d8_2_) {
            short fillLeft = 0;
            short fillTop = 0;
            short fillRight = textWindow->width_a8_ << 3;
            short fillBottom = textWindow->height_aa_ << 3;
            fillTop += textWindow->margins_db_[0];
            fillBottom -= textWindow->margins_db_[0] + textWindow->margins_db_[1];
            fillLeft += textWindow->margins_db_[2];
            fillRight -= textWindow->margins_db_[2] + textWindow->margins_db_[3];
            FillTextWindowRect_0204f914(textWindow, 0x11, fillLeft, fillTop, fillRight, fillBottom);
            DrawTextWindowCorners_0204ea5c(textWindow);
        }
        fillColorIndex = 0x11;
    }

    if (borderWidth > 0) {
        short pixelWidth = textWindow->width_a8_ << 3;
        short pixelHeight = textWindow->height_aa_ << 3;
        FillTextWindowRect_0204cc68(textWindow, 3, 0, 0, pixelWidth, pixelHeight);
        FillTextWindowRect_0204cc68(textWindow, fillColorIndex, (int)borderWidth, (int)borderWidth, pixelWidth - borderWidth, pixelHeight - borderWidth);
    } else if (!(textWindow->flags_c5_ & 0x10)) {
        DrawTextWindowFrame_0204ecb4(textWindow, 0, 0, textWindow->width_a8_, textWindow->height_aa_, textWindow->margins_db_);
    }

    highNibbleTextColor = 0xf0;
    textColor = 0xf;
    savedHighNibbleTextColor = highNibbleTextColor;
    savedTextColor = textColor;

    while ((character = *textPosition) != 0) {
        int nextCharacter = textPosition[1];
        if ((character == '\\' && nextCharacter == 'n') || (character == '\r' && nextCharacter == '\n')) {
            y += lineAdvance;
            x = textWindow->textX_b0_;
            textPosition += 2;
            rowCharacterData += bytesPerLine;
            continue;
        }
        if (character == '\n') {
            y += lineAdvance;
            x = textWindow->textX_b0_;
            textPosition += 1;
            rowCharacterData += bytesPerLine;
            continue;
        }
        if (character == '<') {
            isTagParsed = 1;
            tagReadPosition = textPosition + 1;
            if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFontSizeTag_020f0248, tagValues, 1)) {
                switch (tagValues[0]) {
                case 8:
                    fontSize = 8;
                    lineAdvance = 9;
                    break;
                case 12:
                    fontSize = 12;
                    lineAdvance = 13;
                    break;
                default:
                    fontSize = 10;
                    lineAdvance = textWindow->lineHeight_b6_;
                    break;
                }
                if (textWindow->lineAdvanceOverride_ba_ != 0) lineAdvance = textWindow->lineAdvanceOverride_ba_;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXPositionTag_020f024e, tagValues, 1)) {
                x = tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gYPositionTag_020f0251, tagValues, 1)) {
                y = tagValues[0];
                rowCharacterData = characterData + bytesPerRow * y;
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXYPositionTag_020f0254, tagValues, 2)) {
                y = tagValues[1];
                x = tagValues[0];
                rowCharacterData = characterData + bytesPerRow * y;
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXOffsetTag_020f0258, tagValues, 1)) {
                x += tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gYOffsetTag_020f025b, tagValues, 1)) {
                rowCharacterData += bytesPerRow * tagValues[0];
                y += tagValues[0];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXYOffsetTag_020f025e, tagValues, 2)) {
                x += tagValues[0];
                y += tagValues[1];
                rowCharacterData += bytesPerRow * tagValues[1];
                previousGlyphIndex = 0xff;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gHorizontalLineTag_020f0262, tagValues, 1)) {
                DrawTextWindowHorizontalLine_0204f3bc(textWindow, tagValues[0]);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gHorizontalSegmentTag_020f0268, tagValues, 4)) {
                FillTextWindowRect_0204cc68(textWindow, (unsigned char)tagValues[0], tagValues[1], tagValues[3], tagValues[2], tagValues[3] + 1);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gVerticalSegmentTag_020f026f, tagValues, 4)) {
                FillTextWindowRect_0204cc68(textWindow, (unsigned char)tagValues[0], tagValues[1], tagValues[2], tagValues[1] + 1, tagValues[3]);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f0276, tagValues, 0)) {
                highNibbleTextColor = 0xf0;
                textColor = 0xf;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f027c, tagValues, 0)) {
                highNibbleTextColor = 0xd0;
                textColor = 0xd;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f0283, tagValues, 0)) {
                highNibbleTextColor = 0xb0;
                textColor = 0xb;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gRedTextColorTag_020f0288, tagValues, 0)) {
                highNibbleTextColor = 0x90;
                textColor = 0x9;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gTextColorTag_020f028c, tagValues, 1)) {
                tagValues[0] &= 0xf;
                highNibbleTextColor = (unsigned char)(tagValues[0] << 4);
                textColor = (unsigned char)tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFillRectangleTag_020f0292, tagValues, 5)) {
                FillTextWindowRect_0204cc68(textWindow, (unsigned char)tagValues[0], tagValues[1], tagValues[2], tagValues[1] + tagValues[3], tagValues[2] + tagValues[4]);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gBorderWidthTag_020f0298, tagValues, 1)) {
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gEntryStartTag_020f029d, tagValues, 1)) {
                entryIndex = tagValues[0];
                if (entryIndex >= 0 && entryIndex < 18) {
                    textWindow->entryXs_c_[entryIndex] = x;
                    textWindow->entryYs_30_[entryIndex] = y;
                }
                if (entryIndex >= 0 && entryIndex == selectedEntryIndex) {
                    savedHighNibbleTextColor = highNibbleTextColor;
                    savedTextColor = textColor;
                    highNibbleTextColor = 0xe0;
                    textColor = 0xe;
                } else if (entryIndex >= 0 && entryIndex == framedEntryIndex) {
                    savedHighNibbleTextColor = highNibbleTextColor;
                    savedTextColor = textColor;
                    highNibbleTextColor = 0x50;
                    textColor = 0x5;
                }
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gEntryEndTag_020f02a0, tagValues, 0)) {
                if (entryIndex >= 0) {
                    if (entryIndex == selectedEntryIndex || entryIndex == framedEntryIndex) {
                        highNibbleTextColor = savedHighNibbleTextColor;
                        textColor = savedTextColor;
                    }
                }
                if (entryIndex >= 0 && entryIndex < 18) {
                    textWindow->entryWidths_54_[entryIndex] = x - textWindow->entryXs_c_[entryIndex];
                    textWindow->entryHeights_78_[entryIndex] = fontSize + (y - textWindow->entryYs_30_[entryIndex]) + 1;
                    if (textWindow->entryWidths_54_[entryIndex] < 4) textWindow->entryWidths_54_[entryIndex] = 4;
                }
                if (framedEntryIndex >= 0 && entryIndex == framedEntryIndex) {
                    if (!(textWindow->flags_c5_ & 0x10) && (upMarkAboveEntryIndex >= 0 || upMarkBelowEntryIndex >= 0 || downMarkAboveEntryIndex >= 0 || downMarkBelowEntryIndex >= 0)) {
                        textWindow->entryXs_c_[entryIndex] -= frameLeftMargin + textWindow->framedEntryLeftOffset_c6_;
                        textWindow->entryYs_30_[entryIndex] -= frameTopMargin;
                        textWindow->entryWidths_54_[entryIndex] += frameLeftMargin + frameRightMargin;
                        textWindow->entryHeights_78_[entryIndex] += frameTopMargin + frameBottomMargin;
                    }
                    textWindow->flags_c5_ |= 2;
                }
                if (!(textWindow->flags_c5_ & 0x10) && hasEntryOutline != 0) {
                    textWindow->entryWidths_54_[entryIndex] = outlinedEntryWidth;
                    entryX = textWindow->entryXs_c_[entryIndex];
                    entryWidth = textWindow->entryWidths_54_[entryIndex];
                    entryY = textWindow->entryYs_30_[entryIndex];
                    entryHeight = textWindow->entryHeights_78_[entryIndex];
                    outlineLeft = entryX - outlineLeftMargin;
                    outlineRight = outlineRightMargin + (entryX + entryWidth);
                    outlineTop = entryY - outlineTopMargin;
                    outlineBottom = outlineBottomMargin + (entryY + entryHeight);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineLeft + 1, outlineTop, outlineRight - 1, outlineTop + 1);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineLeft + 1, outlineBottom - 1, outlineRight - 1, outlineBottom);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineLeft, outlineTop + 1, outlineLeft + 1, outlineBottom - 1);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineRight - 1, outlineTop + 1, outlineRight, outlineBottom - 1);
                }
                entryIndex = -1;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02a3, tagValues, 2)) {
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFramedEntryTag_020f02aa, tagValues, 5)) {
                framedEntryIndex = tagValues[0];
                frameLeftMargin = tagValues[1];
                frameTopMargin = tagValues[2];
                frameRightMargin = tagValues[3];
                frameBottomMargin = tagValues[4];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gCursorEntryTag_020f02b1, tagValues, 1)) {
                cursorEntryIndex = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gUpMarkAboveTag_020f02b9, tagValues, 3)) {
                upMarkAboveEntryIndex = (signed char)tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gUpMarkBelowTag_020f02bd, tagValues, 3)) {
                upMarkBelowEntryIndex = (signed char)tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gDownMarkAboveTag_020f02c1, tagValues, 3)) {
                downMarkAboveEntryIndex = (signed char)tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02c5, tagValues, 3)) {
                downMarkBelowEntryIndex = (signed char)tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gEntryOutlineTag_020f02c9, tagValues, 5)) {
                hasEntryOutline = 1;
                outlinedEntryWidth = tagValues[0];
                outlineLeftMargin = tagValues[1];
                outlineTopMargin = tagValues[2];
                outlineRightMargin = tagValues[3];
                outlineBottomMargin = tagValues[4];
                if (outlinedEntryWidth == 0) hasEntryOutline = 0;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gSquareMarksTag_020f02cf, tagValues, 2)) {
                squareMarkCount = tagValues[0];
                squareMarkSize = tagValues[1];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gTitleTag_020f02d4, tagValues, 1)) {
                isInTitle = 1;
                DrawTextWindowHorizontalLine_0204f3bc(textWindow, tagValues[0]);
                rowCharacterData = characterData + textWindow->textY_b2_ * bytesPerRow;
                y = (tagValues[0] - 10) >> 1;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gTitleEndTag_020f02db, tagValues, 0)) {
                if (isInTitle != 0) {
                    y = textWindow->textY_b2_;
                    x = textWindow->textX_b0_;
                    rowCharacterData = characterData + y * bytesPerRow;
                    isInTitle = 0;
                }
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gSelectedEntryTag_020f02e2, tagValues, 1)) {
                selectedEntryIndex = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gRightAlignTag_020f02e7, tagValues, 1)) {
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
                x = rightAlignX;
                previousGlyphIndex = 0xff;
            } else {
                isTagParsed = 0;
            }
            if (isTagParsed) {
                textPosition = tagReadPosition;
                continue;
            }
        }
        advance = gFontDefaultWidths_020e7bdc[font] + 1;
        int glyphIndex = FindFontGlyphIndex_020424e4((int)textPosition, font);
        if (glyphIndex >= 0) {
            kerningGlyphIndex = glyphIndex & 0xff;
            glyph = GetFontGlyph_020425b4(glyphIndex, font);
            x += GetFontKerning_020425e4(previousGlyphIndex, kerningGlyphIndex, font);
            DrawTextWindowGlyph_0204df9c(textWindow, glyph, x, y, textColor, font);
            previousGlyphIndex = kerningGlyphIndex;
            advance = (unsigned char)(glyph->width_4_ + 1);
            textPosition += glyph->codeLength_5_0_;
        } else {
            if (character != ' ') {
                DrawTextWindowGlyph_0204df9c(textWindow, GetFontGlyph_020425b4(0, font), x, y, textColor, font);
            }
            textPosition++;
        }
        x += advance;
    }

    { int var64 = 0; if (var64) DrawTextWindowPageArrows_0204fae8((Struct_0204cd60*)rowCharacterData); }
    if (textWindow->flags_c5_ & 8) DrawTextWindowPageArrows_0204fae8(textWindow);
    if (!(textWindow->flags_c5_ & 0x10)) {
        if (framedEntryIndex >= 0) textWindow->flags_c5_ |= 2;
        if (cursorEntryIndex >= 0) {
            short cursorMarkX = textWindow->entryXs_c_[cursorEntryIndex] - 8;
            short cursorMarkY = textWindow->entryYs_30_[cursorEntryIndex] - 1;
            textWindow->cursorMarkX_bc_ = cursorMarkX;
            textWindow->cursorMarkY_be_ = cursorMarkY;
            DrawTextWindowCursorMark_0204fa0c(textWindow, cursorMarkX, cursorMarkY);
        }
    }
    if (squareMarkCount > 0 && squareMarkSize > 0) {
        short lineBottom = y + fontSize;
        short markLeft = (short)(textWindow->width_a8_ << 3) - (squareMarkSize * 2 + 2);
        short markTop = lineBottom - squareMarkSize;
        short i;
        for (i = 0; i < squareMarkCount; i++) {
            FillTextWindowRect_0204cc68(textWindow, 0xf, markLeft, markTop, markLeft + squareMarkSize, markTop + squareMarkSize);
            markLeft -= squareMarkSize * 2;
        }
    }
}
