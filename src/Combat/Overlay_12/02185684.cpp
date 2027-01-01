#include <globaldefs.h>
#include <std_library_functions.h>

extern "C" void* __clear(void*, int);
extern "C" int IsGlyphInList_ov012_021859f4(void*, unsigned char*, int, int);

// USA: DoesTextMatchMarkedPatternWord_ov012_02185684
extern "C" ARM int DoesTextMatchMarkedPatternWord_ov012_02185684(void* bannedWordChecker, unsigned char* patternWord,
    unsigned char* textGlyphs, int patternWordLength, int matchPlaceCount) {
    unsigned char* bannedWordCheckerBytes = static_cast<unsigned char*>(bannedWordChecker);
    unsigned int colonGlyphIndex;
    unsigned int openBracketGlyphIndex;
    unsigned int closeBracketGlyphIndex;
    unsigned int openBraceGlyphIndex;
    unsigned int closeBraceGlyphIndex;
    unsigned int periodGlyphIndex;
    int i;
    colonGlyphIndex = bannedWordCheckerBytes[0x2a];
    openBracketGlyphIndex = bannedWordCheckerBytes[0x2b];
    closeBracketGlyphIndex = bannedWordCheckerBytes[0x2c];
    openBraceGlyphIndex = bannedWordCheckerBytes[0x2d];
    closeBraceGlyphIndex = bannedWordCheckerBytes[0x2e];
    periodGlyphIndex = bannedWordCheckerBytes[0x31];
    i = 0;
    while (i < matchPlaceCount) {
        unsigned char* patternCursor = patternWord;
        unsigned char* textCursor = textGlyphs;
        for (;;) {
            int patternGlyph = *patternCursor;
            if (patternGlyph == 0) return 1;
            unsigned int textGlyph;
            int var12;
            int repeatCount = 1;
            textGlyph = *textCursor;
            int maxRepeatCount = repeatCount;
            unsigned char* elementEnd = patternCursor;
            if (patternGlyph == openBracketGlyphIndex) {
                for (;;) {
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
                    unsigned int gapEndGlyph = patternCursor[7];
                    for (;;) {
                        unsigned int gapGlyph = *textCursor;
                        if (gapGlyph == 0 || gapGlyph == 0xff) return 0;
                        if (gapEndGlyph == gapGlyph) break;
                        ++textCursor;
                    }
                    patternCursor += 8;
                    ++textCursor;
                    continue;
                }
            } else if (patternGlyph == colonGlyphIndex) {
                if (textGlyph < 0x12 || textGlyph > 0x2b) isElementMatched = 0;
            } else if (patternGlyph == openBracketGlyphIndex) {
                unsigned char setGlyphs[8];
                __clear(setGlyphs, sizeof(setGlyphs));
                int setKind = 0;
                unsigned char* setCursor;
                unsigned char* setGlyphDest;
                setGlyphDest = setGlyphs;
                setCursor = patternCursor + 1;
                var12 = setKind;
                unsigned int hyphenGlyphIndex;
                unsigned int caretGlyphIndex;
                unsigned int setEndGlyphIndex;
                setEndGlyphIndex = bannedWordCheckerBytes[0x2c];
                caretGlyphIndex = bannedWordCheckerBytes[0x2f];
                hyphenGlyphIndex = bannedWordCheckerBytes[0x30];
                while (*setCursor != setEndGlyphIndex) {
                    unsigned int setGlyph = *setCursor;
                    *setGlyphDest = setGlyph;
                    if (setGlyph == caretGlyphIndex) var12 = 2;
                    if (setGlyph == hyphenGlyphIndex) setKind = 1;
                    ++setCursor;
                    ++setGlyphDest;
                }
                setKind += var12;
                var12 = strlen(reinterpret_cast<char*>(setGlyphs));
                if (setKind == 0)
                    isElementMatched = IsGlyphInList_ov012_021859f4(bannedWordChecker, setGlyphs, var12, textGlyph);
                else if (setKind == 1) {
                    unsigned int firstRangeGlyph = setGlyphs[0];
                    unsigned int lastRangeGlyph = setGlyphs[var12 - 1];
                    isElementMatched = firstRangeGlyph <= textGlyph && textGlyph <= lastRangeGlyph;
                }
                else if (setKind == 2)
                    isElementMatched = !IsGlyphInList_ov012_021859f4(bannedWordChecker, setGlyphs + 1, var12 - 1, textGlyph);
                else if (setKind == 3) {
                    unsigned char* excludedGlyphs = setGlyphs + 1;
                    unsigned int lastExcludedGlyph = excludedGlyphs[var12 - 2];
                    unsigned int firstExcludedGlyph = setGlyphs[1];
                    isElementMatched = !(firstExcludedGlyph <= textGlyph && textGlyph <= lastExcludedGlyph);
                }
                patternCursor += var12 + 1;
            } else if (patternGlyph != textGlyph) isElementMatched = 0;
            if (isElementMatched) {
                int j = 0;
                while (j < repeatCount) {
                    if (textGlyph != *textCursor) { isElementMatched = 0; break; }
                    ++j;
                    ++textCursor;
                }
                if (!isElementMatched) break;
                while (repeatCount < maxRepeatCount) {
                    if (textGlyph != *textCursor) break;
                    ++repeatCount;
                    ++textCursor;
                }
            } else if (isElementMatched == 0 && repeatCount != 0) break;
            ++patternCursor;
            if (*patternCursor == openBraceGlyphIndex) {
                for (;;) {
                    if (*patternCursor != closeBraceGlyphIndex) ++patternCursor;
                    else break;
                }
                ++patternCursor;
            }
        }
        ++i;
        ++textGlyphs;
    }
    return 0;
}
