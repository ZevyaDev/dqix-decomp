#include <globaldefs.h>

struct Struct_020449a4 {
    char unknown_0_[0x1860];
    int characterWidth_1860_;
    int lineHeight_1864_;
    char unknown_1868_[0x19b1 - 0x1868];
    unsigned char isFrameVisible_19b1_;
    char unknown_19b2_[6];
    unsigned char isTextCentered_19b8_;
    char unknown_19b9_[2];
    unsigned char unknown_19bb_;
};
extern "C" int StringStartsWithIgnoreCase_020d85dc(const char* string, const char* prefix);
extern "C" int ParseDecimal_02005a94(const char* string);
extern "C" void SetMessageWindowRect_02042b98(Struct_020449a4*, int, int, int, int);
extern char gMessageWindowRectTag_020f00a9[];
extern char data_020f00b0[];
extern char gCenterTextTag_020f00b6[];
extern char gLineHeightTag_020f00bc[];
extern char data_020f00c3[];

// USA: ApplyTextStartTags_020449a4
extern "C" ARM const char* ApplyTextStartTags_020449a4(Struct_020449a4* window, const char* text) {
    int isTagFound = 1;
    while (isTagFound) {
        if (StringStartsWithIgnoreCase_020d85dc(text, gMessageWindowRectTag_020f00a9)) {
            int width;
            int isRectIncomplete;
            int rectOffset;
            int rectTagEnd;
            int x;
            int y;
            rectOffset = 6;
            rectTagEnd = rectOffset;
            isRectIncomplete = 0;
            while (text[rectTagEnd] != '>') {
                if (!text[rectTagEnd]) return text + rectTagEnd;
                rectTagEnd++;
            }
            x = ParseDecimal_02005a94(text + 6);
            while (text[rectOffset] != ',') {
                if (text[rectOffset] == '>') {
                    text += rectOffset + 1;
                    isRectIncomplete = 1;
                    break;
                }
                rectOffset++;
            }
            if (isRectIncomplete) return text;
            rectOffset++;
            y = ParseDecimal_02005a94(text + rectOffset);
            while (text[rectOffset] != ',') {
                if (text[rectOffset] == '>') {
                    text += rectOffset + 1;
                    isRectIncomplete = 1;
                    break;
                }
                rectOffset++;
            }
            if (isRectIncomplete) return text;
            rectOffset++;
            width = ParseDecimal_02005a94(text + rectOffset);
            while (text[rectOffset] != ',') {
                if (text[rectOffset] == '>') {
                    text += rectOffset + 1;
                    isRectIncomplete = 1;
                    break;
                }
                rectOffset++;
            }
            if (isRectIncomplete) return text;
            int height = ParseDecimal_02005a94(text + (rectOffset + 1));
            if (x < 0) x = 0;
            if (x > 256) x = 256;
            if (y < 0) y = 0;
            if (y > 192) y = 192;
            if (width < 0) width = 256 - x;
            if (width > 256) width = 256 - x;
            if (height < 0) height = 192 - y;
            if (height > 192) height = 192 - y;
            SetMessageWindowRect_02042b98(window, x, y, width, height);
            text += rectTagEnd + 1;
        } else if (StringStartsWithIgnoreCase_020d85dc(text, data_020f00b0)) {
            window->isFrameVisible_19b1_ = 0;
            text += 5;
        } else if (StringStartsWithIgnoreCase_020d85dc(text, gCenterTextTag_020f00b6)) {
            window->isTextCentered_19b8_ = 1;
            text += 5;
        } else if (StringStartsWithIgnoreCase_020d85dc(text, gLineHeightTag_020f00bc)) {
            int glyphSizeOffset = 6;
            int glyphSizeTagEnd = glyphSizeOffset;
            while (text[glyphSizeTagEnd] != '>') {
                if (!text[glyphSizeTagEnd]) return text + glyphSizeTagEnd;
                glyphSizeTagEnd++;
            }
            int characterWidth = ParseDecimal_02005a94(text + 6);
            if (characterWidth <= 0) characterWidth = 12;
            while (text[glyphSizeOffset] != ',') {
                if (text[glyphSizeOffset] == '>') {
                    text += glyphSizeOffset + 1;
                    break;
                }
                glyphSizeOffset++;
            }
            int lineHeight = ParseDecimal_02005a94(text + (glyphSizeOffset + 1));
            if (lineHeight <= 0) lineHeight = 16;
            window->characterWidth_1860_ = characterWidth;
            window->lineHeight_1864_ = lineHeight;
            text += glyphSizeTagEnd + 1;
        } else if (StringStartsWithIgnoreCase_020d85dc(text, data_020f00c3)) {
            window->unknown_19bb_ = 0;
            text += 6;
        } else {
            isTagFound = 0;
        }
    }
    return text;
}
