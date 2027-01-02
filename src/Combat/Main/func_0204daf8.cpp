#include <globaldefs.h>
#include <std_library_functions.h>

#if defined(jpn)

struct Struct_0204daf8 {
    char unknown_0_[8];
    unsigned char* unknown_8_;
    short unknown_c_[18];
    short unknown_30_[18];
    short unknown_54_[18];
    short unknown_78_[18];
    char unknown_9c_[8];
    int unknown_a4_;
    short unknown_a8_;
    short unknown_aa_;
    char unknown_ac_[4];
    short unknown_b0_;
    short unknown_b2_;
    short unknown_b4_;
    short unknown_b6_;
    short unknown_b8_;
    short unknown_ba_;
    short unknown_bc_;
    short unknown_be_;
    char unknown_c0_[5];
    unsigned char unknown_c5_;
    unsigned char unknown_c6_;
    unsigned char unknown_c7_;
    char unknown_c8_[0x13];
    signed char unknown_db_[4];
};

extern "C" unsigned char func_02042764(void* arg0);
extern "C" char* FindGlyphForFontSize_02042a50(int fontSize, const char* character);
extern "C" void FillTextWindowRect_0204cc68(Struct_0204daf8* textWindow, int colorIndex, short left, short top, short right, short bottom);
extern "C" void FillTextWindowRect_0204f914(Struct_0204daf8* textWindow, int colorIndex, short left, short top, short right, short bottom);
extern "C" void DrawTextWindowCorners_0204ea5c(Struct_0204daf8* textWindow);
extern "C" void DrawTextWindowFrame_0204ecb4(Struct_0204daf8* textWindow, int tileX, int tileY, int width, int height, signed char* margins);
extern "C" int ParseTextTag_0204fc40(void* textWindow, char** readPosition, char* keyword, short* values, int valueCount);
extern "C" void DrawTextWindowHorizontalLine_0204f3bc(Struct_0204daf8* textWindow, int y);
extern "C" void DrawTextWindowPageArrows_0204fae8(Struct_0204daf8* textWindow);
extern "C" void DrawTextWindowCursorMark_0204fa0c(Struct_0204daf8* textWindow, short x, short y);
extern "C" void func_0204f284(Struct_0204daf8* arg0, char* arg1, short arg2, short arg3, int arg4, unsigned char arg5, unsigned char arg6);
extern "C" void DrawTextWindowGlyphBitmap_0204e038(Struct_0204daf8* textWindow, char* glyph, short x, short y, short width, short height, unsigned char highNibbleColor, unsigned char lowNibbleColor);

extern char gFontSizeTag_jpn_020f0270[];
extern char data_020f0276[];
extern char gYPositionTag_jpn_020f0279[];
extern char data_020f027c[];
extern char gXOffsetTag_jpn_020f0280[];
extern char data_020f0283[];
extern char gXYOffsetTag_jpn_020f0286[];
extern char gHorizontalLineTag_jpn_020f028a[];
extern char gHorizontalSegmentTag_jpn_020f0290[];
extern char gVerticalSegmentTag_jpn_020f0297[];
extern char gWhiteTextColorTag_jpn_020f029e[];
extern char gYellowTextColorTag_jpn_020f02a4[];
extern char gOrangeTextColorTag_jpn_020f02ab[];
extern char gRedTextColorTag_jpn_020f02b0[];
extern char gTextColorTag_jpn_020f02b4[];
extern char gFillRectangleTag_jpn_020f02ba[];
extern char gBorderWidthTag_jpn_020f02c0[];
extern char data_020f02c5[];
extern char gEntryEndTag_jpn_020f02c8[];
extern char data_020f02cb[];
extern char gFramedEntryTag_jpn_020f02d2[];
extern char gCursorEntryTag_jpn_020f02d9[];
extern char gUpMarkAboveTag_jpn_020f02e1[];
extern char gUpMarkBelowTag_jpn_020f02e5[];
extern char gDownMarkAboveTag_jpn_020f02e9[];
extern char gDownMarkBelowTag_jpn_020f02ed[];
extern char data_020f02f1[];
extern char gSquareMarksTag_jpn_020f02f7[];
extern char data_020f02fc[];
extern char data_020f0303[];
extern char gSelectedEntryTag_jpn_020f030a[];
extern char data_020f030f[];
extern char data_020f0312[];

// JPN: DrawTextWindowText_0204cd60
extern "C" ARM void DrawTextWindowText_0204cd60(Struct_0204daf8* textWindow, char* formattedText, short borderWidth) {
    char character[2];
    char* tagReadPosition;
    short tagValues[8];
    int entryIndex;
    int fontSize;
    short x;
    short y;
    unsigned char* rowCharacterData;
    short bytesPerRow;
    unsigned char* characterData;
    short bytesPerLine;
    int selectedEntryIndex;
    short var12;
    short squareMarkCount;
    short squareMarkSize;
    short var15, outlinedEntryWidth, outlineLeftMargin, outlineTopMargin, outlineRightMargin, outlineBottomMargin;
    int cursorEntryIndex;
    int upMarkAboveEntryIndex, upMarkBelowEntryIndex, downMarkAboveEntryIndex, downMarkBelowEntryIndex;
    short upMarkAboveDistance, upMarkBelowDistance, downMarkAboveDistance, downMarkBelowDistance;
    short var30, var31, var32, var33;
    int framedEntryIndex;
    short frameLeftMargin, frameTopMargin, frameRightMargin, frameBottomMargin;
    short characterAdvance;
    short lineAdvance;
    int fillColorIndex;
    unsigned short var42;
    unsigned short var43;
    unsigned short baseCharacterCount;
    unsigned short upperCharacterAdvanceSum;
    short baseTextX;
    short baseTextY;
    unsigned char savedFontSize;
    short savedX;
    short savedY;
    short savedCharacterAdvance;
    short savedLineAdvance;
    unsigned char highNibbleTextColor, textColor, savedHighNibbleTextColor, savedTextColor;
    short entryX, entryWidth, entryY, entryHeight;
    short outlineLeft, outlineRight, outlineTop, var64;
    char* scanPosition;
    char* textPosition;

    textPosition = formattedText;
    if (textPosition == 0) return;

    selectedEntryIndex = -1;
    var12 = 0;
    textWindow->unknown_c5_ &= ~2;
    bytesPerRow = (textWindow->unknown_a8_ << 3) >> 1;
    lineAdvance = textWindow->unknown_b6_;
    bytesPerLine = lineAdvance * bytesPerRow;
    y = textWindow->unknown_b2_;
    characterData = textWindow->unknown_8_;
    squareMarkCount = 0;
    squareMarkSize = 0;
    var15 = 0;
    outlinedEntryWidth = 0;
    outlineLeftMargin = 0;
    outlineTopMargin = 0;
    outlineRightMargin = 0;
    outlineBottomMargin = 0;
    downMarkBelowEntryIndex = cursorEntryIndex = downMarkAboveEntryIndex = upMarkBelowEntryIndex = upMarkAboveEntryIndex = -1;
    upMarkAboveDistance = 0;
    upMarkBelowDistance = 0;
    downMarkAboveDistance = 0;
    downMarkBelowDistance = 0;
    var30 = 0;
    var31 = 0;
    var32 = 0;
    var33 = 0;
    framedEntryIndex = -1;
    frameLeftMargin = 0;
    frameTopMargin = 0;
    frameRightMargin = 0;
    frameBottomMargin = 0;
    entryIndex = -1;
    fontSize = textWindow->unknown_c7_;
    rowCharacterData = characterData + y * bytesPerRow;
    x = textWindow->unknown_b0_;
    characterAdvance = textWindow->unknown_b4_;

    memset(textWindow->unknown_8_, 0, textWindow->unknown_a4_);

    if (textWindow->unknown_c5_ & 4) {
        fillColorIndex = 0;
    } else {
        short fillLeft = 0;
        short fillTop = 0;
        short fillRight = textWindow->unknown_a8_ << 3;
        short fillBottom = textWindow->unknown_aa_ << 3;
        fillTop += textWindow->unknown_db_[0];
        fillBottom -= textWindow->unknown_db_[0] + textWindow->unknown_db_[1];
        fillLeft += textWindow->unknown_db_[2];
        fillRight -= textWindow->unknown_db_[2] + textWindow->unknown_db_[3];
        FillTextWindowRect_0204f914(textWindow, 0x11, fillLeft, fillTop, fillRight, fillBottom);
        DrawTextWindowCorners_0204ea5c(textWindow);
        fillColorIndex = 0x11;
    }

    if (borderWidth > 0) {
        short pixelWidth = textWindow->unknown_a8_ << 3;
        short pixelHeight = textWindow->unknown_aa_ << 3;
        FillTextWindowRect_0204cc68(textWindow, 3, 0, 0, pixelWidth, pixelHeight);
        FillTextWindowRect_0204cc68(textWindow, fillColorIndex, (int)borderWidth, (int)borderWidth, pixelWidth - borderWidth, pixelHeight - borderWidth);
    } else if (!(textWindow->unknown_c5_ & 0x10)) {
        DrawTextWindowFrame_0204ecb4(textWindow, 0, 0, textWindow->unknown_a8_, textWindow->unknown_aa_, textWindow->unknown_db_);
    }

    var43 = 0;
    baseCharacterCount = 0;
    upperCharacterAdvanceSum = 0;
    baseTextX = 0;
    baseTextY = 0;
    savedFontSize = fontSize;
    highNibbleTextColor = 0xf0;
    textColor = 0xf;
    savedHighNibbleTextColor = 0xf0;
    savedTextColor = 0xf;

    while (*textPosition != 0) {
        character[0] = *textPosition;
        character[1] = textPosition[1];
        if ((character[0] == '\\' && character[1] == 'n') || (character[0] == '\r' && character[1] == '\n')) {
            y += lineAdvance;
            x = textWindow->unknown_b0_;
            textPosition += 2;
            rowCharacterData += bytesPerLine;
            continue;
        }
        if (character[0] == '\n') {
            y += lineAdvance;
            x = textWindow->unknown_b0_;
            textPosition += 1;
            rowCharacterData += bytesPerLine;
            continue;
        }
        if (*textPosition == '<') {
            tagReadPosition = textPosition + 1;
            if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFontSizeTag_jpn_020f0270, tagValues, 1)) {
                switch (tagValues[0]) {
                case 8:
                    fontSize = 8;
                    characterAdvance = 8;
                    lineAdvance = 9;
                    break;
                case 12:
                    fontSize = 12;
                    characterAdvance = 12;
                    lineAdvance = 13;
                    break;
                default:
                    fontSize = 10;
                    characterAdvance = textWindow->unknown_b4_;
                    lineAdvance = textWindow->unknown_b6_;
                    break;
                }
                if (textWindow->unknown_b8_ != 0) characterAdvance = textWindow->unknown_b8_;
                if (textWindow->unknown_ba_ != 0) lineAdvance = textWindow->unknown_ba_;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f0276, tagValues, 1)) {
                x = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gYPositionTag_jpn_020f0279, tagValues, 1)) {
                y = tagValues[0];
                rowCharacterData = characterData + bytesPerRow * y;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f027c, tagValues, 2)) {
                y = tagValues[1];
                x = tagValues[0];
                rowCharacterData = characterData + bytesPerRow * y;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXOffsetTag_jpn_020f0280, tagValues, 1)) {
                x += tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f0283, tagValues, 1)) {
                y += tagValues[0];
                rowCharacterData += bytesPerRow * tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gXYOffsetTag_jpn_020f0286, tagValues, 2)) {
                x += tagValues[0];
                y += tagValues[1];
                rowCharacterData += bytesPerRow * tagValues[1];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gHorizontalLineTag_jpn_020f028a, tagValues, 1)) {
                DrawTextWindowHorizontalLine_0204f3bc(textWindow, tagValues[0]);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gHorizontalSegmentTag_jpn_020f0290, tagValues, 4)) {
                FillTextWindowRect_0204cc68(textWindow, (unsigned char)tagValues[0], tagValues[1], tagValues[3], tagValues[2], tagValues[3] + 1);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gVerticalSegmentTag_jpn_020f0297, tagValues, 4)) {
                FillTextWindowRect_0204cc68(textWindow, (unsigned char)tagValues[0], tagValues[1], tagValues[2], tagValues[1] + 1, tagValues[3]);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gWhiteTextColorTag_jpn_020f029e, tagValues, 0)) {
                highNibbleTextColor = 0xf0;
                textColor = 0xf;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gYellowTextColorTag_jpn_020f02a4, tagValues, 0)) {
                highNibbleTextColor = 0xd0;
                textColor = 0xd;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gOrangeTextColorTag_jpn_020f02ab, tagValues, 0)) {
                highNibbleTextColor = 0xb0;
                textColor = 0xb;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gRedTextColorTag_jpn_020f02b0, tagValues, 0)) {
                highNibbleTextColor = 0x90;
                textColor = 0x9;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gTextColorTag_jpn_020f02b4, tagValues, 1)) {
                tagValues[0] &= 0xf;
                highNibbleTextColor = tagValues[0] << 4;
                textColor = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFillRectangleTag_jpn_020f02ba, tagValues, 5)) {
                FillTextWindowRect_0204cc68(textWindow, (unsigned char)tagValues[0], tagValues[1], tagValues[2], tagValues[1] + tagValues[3], tagValues[2] + tagValues[4]);
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gBorderWidthTag_jpn_020f02c0, tagValues, 1)) {
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02c5, tagValues, 1)) {
                entryIndex = tagValues[0];
                if (entryIndex >= 0 && entryIndex < 18) {
                    textWindow->unknown_c_[entryIndex] = x;
                    textWindow->unknown_30_[entryIndex] = y;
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
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gEntryEndTag_jpn_020f02c8, tagValues, 0)) {
                if (entryIndex >= 0) {
                    if (entryIndex == selectedEntryIndex || entryIndex == framedEntryIndex) {
                        highNibbleTextColor = savedHighNibbleTextColor;
                        textColor = savedTextColor;
                    }
                }
                if (entryIndex >= 0 && entryIndex < 18) {
                    textWindow->unknown_54_[entryIndex] = x - textWindow->unknown_c_[entryIndex];
                    textWindow->unknown_78_[entryIndex] = fontSize + (y - textWindow->unknown_30_[entryIndex]) + 1;
                }
                if (framedEntryIndex >= 0 && entryIndex == framedEntryIndex) {
                    if (!(textWindow->unknown_c5_ & 0x10) && (upMarkAboveEntryIndex >= 0 || upMarkBelowEntryIndex >= 0 || downMarkAboveEntryIndex >= 0 || downMarkBelowEntryIndex >= 0)) {
                        textWindow->unknown_c_[entryIndex] -= frameLeftMargin + textWindow->unknown_c6_;
                        textWindow->unknown_30_[entryIndex] -= frameTopMargin;
                        textWindow->unknown_54_[entryIndex] += frameLeftMargin + frameRightMargin;
                        textWindow->unknown_78_[entryIndex] += frameTopMargin + frameBottomMargin;
                    }
                    textWindow->unknown_c5_ |= 2;
                }
                if (!(textWindow->unknown_c5_ & 0x10) && var15 != 0) {
                    textWindow->unknown_54_[entryIndex] = outlinedEntryWidth;
                    entryX = textWindow->unknown_c_[entryIndex];
                    entryWidth = textWindow->unknown_54_[entryIndex];
                    entryY = textWindow->unknown_30_[entryIndex];
                    entryHeight = textWindow->unknown_78_[entryIndex];
                    outlineLeft = entryX - outlineLeftMargin;
                    outlineRight = outlineRightMargin + (entryX + entryWidth);
                    outlineTop = entryY - outlineTopMargin;
                    var64 = outlineBottomMargin + (entryY + entryHeight);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineLeft + 1, outlineTop, outlineRight - 1, outlineTop + 1);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineLeft + 1, var64 - 1, outlineRight - 1, var64);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineLeft, outlineTop + 1, outlineLeft + 1, var64 - 1);
                    FillTextWindowRect_0204cc68(textWindow, 3, outlineRight - 1, outlineTop + 1, outlineRight, var64 - 1);
                }
                entryIndex = -1;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02cb, tagValues, 2)) {
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gFramedEntryTag_jpn_020f02d2, tagValues, 5)) {
                framedEntryIndex = tagValues[0];
                frameLeftMargin = tagValues[1];
                frameTopMargin = tagValues[2];
                frameRightMargin = tagValues[3];
                frameBottomMargin = tagValues[4];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gCursorEntryTag_jpn_020f02d9, tagValues, 1)) {
                cursorEntryIndex = tagValues[0];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gUpMarkAboveTag_jpn_020f02e1, tagValues, 3)) {
                upMarkAboveEntryIndex = (signed char)tagValues[0];
                var30 = (signed char)tagValues[1];
                upMarkAboveDistance = (unsigned char)tagValues[2];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gUpMarkBelowTag_jpn_020f02e5, tagValues, 3)) {
                upMarkBelowEntryIndex = (signed char)tagValues[0];
                var31 = (signed char)tagValues[1];
                upMarkBelowDistance = (unsigned char)tagValues[2];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gDownMarkAboveTag_jpn_020f02e9, tagValues, 3)) {
                downMarkAboveEntryIndex = (signed char)tagValues[0];
                var32 = (signed char)tagValues[1];
                downMarkAboveDistance = (unsigned char)tagValues[2];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gDownMarkBelowTag_jpn_020f02ed, tagValues, 3)) {
                downMarkBelowEntryIndex = (signed char)tagValues[0];
                var33 = (signed char)tagValues[1];
                downMarkBelowDistance = (unsigned char)tagValues[2];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02f1, tagValues, 5)) {
                var15 = 1;
                outlinedEntryWidth = tagValues[0];
                outlineLeftMargin = tagValues[1];
                outlineTopMargin = tagValues[2];
                outlineRightMargin = tagValues[3];
                outlineBottomMargin = tagValues[4];
                if (outlinedEntryWidth == 0) var15 = 0;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gSquareMarksTag_jpn_020f02f7, tagValues, 2)) {
                squareMarkCount = tagValues[0];
                squareMarkSize = tagValues[1];
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f02fc, tagValues, 1)) {
                var12 = 1;
                DrawTextWindowHorizontalLine_0204f3bc(textWindow, tagValues[0]);
                y = (tagValues[0] - 10) >> 1;
                rowCharacterData = characterData + textWindow->unknown_b2_ * bytesPerRow;
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, data_020f0303, tagValues, 0)) {
                if (var12 != 0) {
                    x = textWindow->unknown_b0_;
                    y = textWindow->unknown_b2_;
                    var12 = 0;
                    rowCharacterData = characterData + y * bytesPerRow;
                }
            } else if (ParseTextTag_0204fc40(textWindow, &tagReadPosition, gSelectedEntryTag_jpn_020f030a, tagValues, 1)) {
                selectedEntryIndex = tagValues[0];
            } else {
                while (*tagReadPosition != '>' && *tagReadPosition != 0) tagReadPosition++;
                tagReadPosition++;
            }
            textPosition = tagReadPosition;
            continue;
        }
        if (character[0] == '[') {
            var42 = 0;
            var43 = 0;
            baseCharacterCount = 0;
            upperCharacterAdvanceSum = 0;
            scanPosition = textPosition + 1;
            while (*scanPosition != 0) {
                if (*scanPosition == ']') {
                    var43 = 1;
                    break;
                }
                if (*scanPosition == '/') {
                    var42 = 1;
                    scanPosition++;
                    continue;
                }
                if (var42 != 0) upperCharacterAdvanceSum += func_02042764(scanPosition);
                unsigned char bracketCharacter = *scanPosition;
                if ((bracketCharacter >= 0x81 && bracketCharacter <= 0x9f) || (bracketCharacter >= 0xe0 && bracketCharacter <= 0xea)) {
                    scanPosition += 2;
                } else {
                    scanPosition += 1;
                }
                if (var42 == 0) baseCharacterCount++;
            }
        }
        if (var43 != 0) {
            int var74 = 1;
            switch (character[0]) {
            case '[':
                baseTextX = x;
                baseTextY = y;
                break;
            case '/': {
                savedX = x;
                savedY = y;
                savedCharacterAdvance = characterAdvance;
                savedLineAdvance = lineAdvance;
                savedFontSize = fontSize;
                fontSize = 6;
                short baseTextWidth = (baseCharacterCount - 1) * characterAdvance + savedFontSize;
                short upperTextWidth = upperCharacterAdvanceSum;
                short upperTextOffsetX = (baseTextWidth - upperTextWidth) >> 1;
                x = baseTextX + upperTextOffsetX;
                y = baseTextY - 7;
                characterAdvance = 7;
                break;
            }
            case ']':
                x = savedX;
                y = savedY;
                characterAdvance = savedCharacterAdvance;
                lineAdvance = savedLineAdvance;
                fontSize = savedFontSize;
                var43 = 0;
                break;
            default:
                var74 = 0;
                break;
            }
            if (var74 != 0) {
                textPosition++;
                continue;
            }
        }
        if (fontSize != 6 || savedFontSize == 12) {
            char* glyph = FindGlyphForFontSize_02042a50(fontSize, character);
            if (glyph != 0) {
                if (fontSize == 6) {
                    func_0204f284(textWindow, glyph, x, y, fontSize, 0x60, 6);
                } else {
                    func_0204f284(textWindow, glyph, x, y, fontSize, highNibbleTextColor, textColor);
                }
            }
        }
        if (fontSize == 6) characterAdvance = func_02042764(character);
        unsigned char firstByte = *textPosition;
        if ((firstByte >= 0x81 && firstByte <= 0x9f) || (firstByte >= 0xe0 && firstByte <= 0xea)) {
            textPosition += 2;
        } else {
            textPosition += 1;
        }
        x += characterAdvance;
    }

    { int var80 = 0; if (var80) DrawTextWindowPageArrows_0204fae8((Struct_0204daf8*)rowCharacterData); }
    if (textWindow->unknown_c5_ & 8) DrawTextWindowPageArrows_0204fae8(textWindow);
    if (!(textWindow->unknown_c5_ & 0x10)) {
        if (framedEntryIndex >= 0) textWindow->unknown_c5_ |= 2;
        if (cursorEntryIndex >= 0) {
            short cursorMarkX = textWindow->unknown_c_[cursorEntryIndex] - 8;
            short cursorMarkY = textWindow->unknown_30_[cursorEntryIndex] - 1;
            textWindow->unknown_bc_ = cursorMarkX;
            textWindow->unknown_be_ = cursorMarkY;
            DrawTextWindowCursorMark_0204fa0c(textWindow, cursorMarkX, cursorMarkY);
        }
    }
    if (upMarkAboveEntryIndex >= 0) {
        short markX = textWindow->unknown_c_[upMarkAboveEntryIndex] + (textWindow->unknown_54_[upMarkAboveEntryIndex] - 10) / 2;
        short markY = frameTopMargin + textWindow->unknown_30_[upMarkAboveEntryIndex] - (upMarkAboveDistance + 5);
        if (var30 != 0) {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f030f);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xd0, 0xd);
        } else {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f030f);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xf0, 0xf);
        }
    }
    if (upMarkBelowEntryIndex >= 0) {
        short markX = textWindow->unknown_c_[upMarkBelowEntryIndex] + (textWindow->unknown_54_[upMarkBelowEntryIndex] - 10) / 2;
        short markY = frameTopMargin + textWindow->unknown_30_[upMarkBelowEntryIndex] + (fontSize + upMarkBelowDistance);
        if (var31 != 0) {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f030f);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xd0, 0xd);
        } else {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f030f);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xf0, 0xf);
        }
    }
    if (downMarkAboveEntryIndex >= 0) {
        short markX = textWindow->unknown_c_[downMarkAboveEntryIndex] + (textWindow->unknown_54_[downMarkAboveEntryIndex] - 10) / 2;
        short markY = frameTopMargin + textWindow->unknown_30_[downMarkAboveEntryIndex] - (downMarkAboveDistance + 5);
        if (var32 != 0) {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f0312);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xd0, 0xd);
        } else {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f0312);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xf0, 0xf);
        }
    }
    if (downMarkBelowEntryIndex >= 0) {
        short markX = textWindow->unknown_c_[downMarkBelowEntryIndex] + (textWindow->unknown_54_[downMarkBelowEntryIndex] - 10) / 2;
        short markY = frameTopMargin + textWindow->unknown_30_[downMarkBelowEntryIndex] + (fontSize + downMarkBelowDistance);
        if (var33 != 0) {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f0312);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xd0, 0xd);
        } else {
            char* markGlyph = FindGlyphForFontSize_02042a50(12, data_020f0312);
            if (markGlyph != 0) DrawTextWindowGlyphBitmap_0204e038(textWindow, markGlyph, markX, markY, 12, 12, 0xf0, 0xf);
        }
    }
    if (squareMarkCount > 0 && squareMarkSize > 0) {
        short lineBottom = y + fontSize;
        short markLeft = (short)(textWindow->unknown_a8_ << 3) - (squareMarkSize * 2 + 2);
        short markTop = lineBottom - squareMarkSize;
        short i;
        for (i = 0; i < squareMarkCount; i++) {
            FillTextWindowRect_0204cc68(textWindow, 0xf, markLeft, markTop, markLeft + squareMarkSize, markTop + squareMarkSize);
            markLeft -= squareMarkSize * 2;
        }
    }
}
#endif
