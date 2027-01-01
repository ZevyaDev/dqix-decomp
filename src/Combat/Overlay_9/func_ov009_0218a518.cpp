#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_ov009_0218a518 {
    unsigned char unknown_0_[0x2a];
    unsigned char colonGlyphIndex_2a_;
    unsigned char openBracketGlyphIndex_2b_;
    unsigned char closeBracketGlyphIndex_2c_;
    unsigned char openBraceGlyphIndex_2d_;
    unsigned char closeBraceGlyphIndex_2e_;
    unsigned char caretGlyphIndex_2f_;
    unsigned char hyphenGlyphIndex_30_;
    unsigned char periodGlyphIndex_31_;
};
extern "C" int IsGlyphInList_ov009_0218a888(Struct_ov009_0218a518*, unsigned char*, int, int);

// USA: DoesTextMatchMarkedPatternWord_ov009_0218a518
extern "C" ARM int DoesTextMatchMarkedPatternWord_ov009_0218a518(Struct_ov009_0218a518* bannedWordChecker, const unsigned char* patternWord, const unsigned char* textGlyphs, int patternWordLength, int matchPlaceCount) {
    int colonGlyphIndex = bannedWordChecker->colonGlyphIndex_2a_;
    int openBracketGlyphIndex = bannedWordChecker->openBracketGlyphIndex_2b_;
    int closeBracketGlyphIndex = bannedWordChecker->closeBracketGlyphIndex_2c_;
    int openBraceGlyphIndex = bannedWordChecker->openBraceGlyphIndex_2d_;
    int closeBraceGlyphIndex = bannedWordChecker->closeBraceGlyphIndex_2e_;
    int periodGlyphIndex = bannedWordChecker->periodGlyphIndex_31_;
    for (int i = 0; i < matchPlaceCount; ++i, ++textGlyphs) {
        const unsigned char* patternCursor = patternWord;
        const unsigned char* textCursor = textGlyphs;
        while (1) {
            unsigned char patternGlyph = *patternCursor;
            if (!patternGlyph) return 1;
            unsigned int textGlyph = *textCursor;
            int var11;
            int repeatCount = 1;
            int maxRepeatCount = repeatCount;
            const unsigned char* elementEnd = patternCursor;
            if (patternGlyph == openBracketGlyphIndex) {
                while (1) {
                    if (*elementEnd == closeBracketGlyphIndex) { ++elementEnd; break; }
                    ++elementEnd;
                }
            } else elementEnd = patternCursor + 1;
            if (*elementEnd == openBraceGlyphIndex) {
                repeatCount = elementEnd[1] - 8;
                maxRepeatCount = elementEnd[3] - 8;
                if (elementEnd[4] - 8 == 0) maxRepeatCount *= 10;
            }
            int isElementMatched = 1;
            if (patternGlyph == periodGlyphIndex) {
                if (repeatCount == 0 && maxRepeatCount == 60) {
                    int gapEndGlyph = patternCursor[7];
                    while (1) {
                        if (!*textCursor || *textCursor == 0xff) return 0;
                        if (gapEndGlyph == *textCursor) break;
                        ++textCursor;
                    }
                    patternCursor += 8;
                    ++textCursor;
                    continue;
                }
            } else if (patternGlyph == colonGlyphIndex) {
                if (textGlyph < 0x12 || textGlyph > 0x2b) isElementMatched = 0;
            } else if (patternGlyph == openBracketGlyphIndex) {
                unsigned char setGlyphs[8] = {};
                int setKind = 0;
                const unsigned char* setCursor;
                unsigned char* setGlyphDest = setGlyphs;
                setCursor = patternCursor + 1;
                var11 = 0;
                int hyphenGlyphIndex;
                int caretGlyphIndex;
                int setEndGlyphIndex;
                setEndGlyphIndex = bannedWordChecker->closeBracketGlyphIndex_2c_;
                caretGlyphIndex = bannedWordChecker->caretGlyphIndex_2f_;
                hyphenGlyphIndex = bannedWordChecker->hyphenGlyphIndex_30_;
                int setGlyph;
                while ((setGlyph = *setCursor, setGlyph != setEndGlyphIndex)) {
                    *setGlyphDest = setGlyph;
                    if (setGlyph == caretGlyphIndex) var11 = 2;
                    if (setGlyph == hyphenGlyphIndex) setKind = 1;
                    ++setCursor;
                    ++setGlyphDest;
                }
                setKind += var11;
                var11 = strlen((char*)setGlyphs);
                if (setKind == 0) isElementMatched = IsGlyphInList_ov009_0218a888(bannedWordChecker, setGlyphs, var11, textGlyph);
                else if (setKind == 1) {
                    unsigned int lastRangeGlyph = setGlyphs[var11 - 1];
                    isElementMatched = setGlyphs[0] <= textGlyph && textGlyph <= lastRangeGlyph;
                }
                else if (setKind == 2) isElementMatched = !IsGlyphInList_ov009_0218a888(bannedWordChecker, setGlyphs + 1, var11 - 1, textGlyph);
                else if (setKind == 3) {
                    unsigned int lastExcludedGlyph = (setGlyphs + 1)[var11 - 2];
                    isElementMatched = !((setGlyphs + 1)[0] <= textGlyph && textGlyph <= lastExcludedGlyph);
                }
                patternCursor += var11 + 1;
            } else if (patternGlyph != textGlyph) isElementMatched = 0;
            if (isElementMatched) {
                for (int j = 0; j < repeatCount; ++j, ++textCursor) {
                    if (textGlyph != *textCursor) { isElementMatched = 0; break; }
                }
                if (!isElementMatched) break;
                while (repeatCount < maxRepeatCount) {
                    if (textGlyph != *textCursor) break;
                    ++repeatCount;
                    ++textCursor;
                }
            } else if (!isElementMatched && repeatCount != 0) break;
            ++patternCursor;
            if (*patternCursor == openBraceGlyphIndex) {
                while (1) {
                    if (*patternCursor == closeBraceGlyphIndex) break;
                    ++patternCursor;
                }
                ++patternCursor;
            }
        }
    }
    return 0;
}
