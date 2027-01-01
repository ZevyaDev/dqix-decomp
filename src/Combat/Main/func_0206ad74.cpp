#include <globaldefs.h>
#include "std_library_functions.h"
#if defined(jpn)
#include "Resource/MessageSystem.h"
extern "C" int func_02069408(void*, unsigned short);
extern "C" int func_02069430(void*, unsigned short);
extern "C" void func_0206cb14(void*, int, unsigned short);
extern "C" void __clear(void*, int);
extern const char data_020f07ce[];
extern const char data_020f0aeb[];

// JPN: func_0206c794
extern "C" ARM void func_0206c794(void* arg0) {
    MessageWindow_02021b84* var0 = static_cast<MessageWindow_02021b84*>(arg0);
    unsigned short var1[16];
    unsigned char var2 = 0;
    __clear(var1, sizeof(var1));
    unsigned short* var3 = static_cast<unsigned short*>(var0->unknown_1c_);
    int var4 = 0;
    var0->unknown_1774_ = 0;
    unsigned char var5 = var0->unknown_17f3_;
    for (;;) {
        if (func_02069408(var0, *var3)) {
            var2 = 0;
            var0->unknown_1774_ = -1;
            var0->unknown_1772_ = 0;
            var0->hasSpeakerName_19c4_ = 0;
            var4 = 1;
            break;
        }
        if (!func_02069430(var0, *var3)) {
            if (memcmp(var3, data_020f07ce, 2) == 0) {
                var0->unknown_17f3_ = 0;
                break;
            }
            var1[var2] = *var3;
            var2 = (unsigned char)(var2 + 1) & 15;
        }
        var0->unknown_1774_++;
        var3++;
    }
    var3++;
    for (;;) {
        if (func_02069408(var0, *var3)) break;
        if (!func_02069430(var0, *var3)) {
            if (memcmp(var3, data_020f0aeb, 2) == 0) {
                var2 = 0;
                var0->unknown_1774_ = -1;
                var0->unknown_1772_ = 0;
                var0->hasSpeakerName_19c4_ = 0;
                var0->unknown_17f3_ = var5;
                var4 = 1;
                break;
            }
            if (memcmp(var3, data_020f07ce, 2) == 0) break;
        }
        var3++;
    }
    if (!var0->unknown_17f3_ && var2) {
        unsigned short var6;
        for (unsigned char var7 = 0; var7 < var0->unknown_1772_; var7++) {
            var6 = var0->unknown_1752_[var7];
            if (!func_02069430(var0, var6)) {
                Struct_0204166c* var8 = &var0->glyphSlots_9b8_[var6];
                if (var8->bitmapIndex_8_ >= 0 &&
                    var8->unknown1_18_ != var1[var7]) {
                    var4 = 1;
                    break;
                }
            }
        }
    }
    if (var4) {
        for (unsigned char var9 = 0; var9 < var0->unknown_1772_; var9++)
            func_0206cb14(var0, 10, var0->unknown_1752_[var9]);
        memset(var0->unknown_1752_, 0xff01, sizeof(var0->unknown_1752_));
        var0->unknown_19c3_ = 0;
    } else if (var0->unknown_1772_) {
        var0->glyphCodeCount_6c_ = (short)var0->unknown_1774_;
        var0->unknown1_40_ = var0->unknown_1774_;
        var0->typingPosition_78_ = (short)var0->unknown_1774_;
        return;
    }
    var0->unknown_1772_ = 0;
}
#else

struct FontGlyph_0204254c { int unknown_0_; signed char width_4_; signed char codeLength_5_0_ : 6; signed char unknown_5_6_ : 2; unsigned char unknown_6_[2]; };
extern "C" FontGlyph_0204254c* FindFontGlyph_0204254c(int, int);
extern "C" int GetFontDefaultWidth_02042648(int);
struct Struct_0204500c_4;
extern "C" void ReleaseMessageTextGlyph_0206b198(Struct_0204500c_4*, unsigned short);
extern char gSlashSpeakerMark_020f08dc[];
extern char gAsteriskSpeakerMark_020f0979[];
extern char gFrenchAsteriskSpeakerMark_020f097c[];
extern "C" void __clear(void*, int);
struct Struct_0206ad74 {
    unsigned char unknown_0_[0x50];
    char* pGlyphText_50_;
    unsigned char unknown_54_[0x74-0x54];
    int firstShownCodeIndex_74_;
    int typingPosition_78_;
    unsigned char unknown_7c_[8];
    int firstLineTextOffset_84_;
    int firstReleasedCodeIndex_88_;
    unsigned char unknown_8c_[0x912-0x8c];
    unsigned char textSoundTicks_912_;
    unsigned char unknown_913_[0x934-0x913];
    short speakerNameFrameWidth_934_;
    short speakerNameFrameHeight_936_;
    unsigned char unknown_938_[0x1882-0x938];
    unsigned short speakerNameGlyphCodes_1882_[64];
    char speakerName_1902_[64];
    unsigned short speakerNameGlyphCodeCount_1942_;
    short speakerNameWidth_1944_;
    short speakerNameEndIndex_1946_;
    unsigned char unknown_1948_[0x19c2-0x1948];
    unsigned char isSpeakerNameConverted_19c2_;
    unsigned char isSpeakerNameMarkReached_19c3_;
    unsigned char unknown_19c4_[0x19dc-0x19c4];
    unsigned char font_19dc_;
};

// USA: ParseMessageSpeakerName_0206ad74
extern "C" ARM void ParseMessageSpeakerName_0206ad74(Struct_0206ad74* window) {
    int missingGlyphAdvance;
    int nameSize = 0;
    window->firstLineTextOffset_84_ = 0;
    window->firstReleasedCodeIndex_88_ = 0;
    window->speakerNameWidth_1944_ = 0;
    window->speakerNameGlyphCodeCount_1942_ = 0;
    window->speakerNameEndIndex_1946_ = 0;
    unsigned char wasSpeakerNameConverted = window->isSpeakerNameConverted_19c2_;
    int nameDifference = 1;
    int codeCountBeforeName = 0;
    char speakerName[64];
    __clear(speakerName, sizeof(speakerName));
    unsigned char defaultWidth;
    char* nameCursor;
    char* textCursor = window->pGlyphText_50_;
    char* openingMark = strstr(textCursor, gSlashSpeakerMark_020f08dc);
    char* asteriskMark = strstr(textCursor, gAsteriskSpeakerMark_020f0979);
    char* frenchAsteriskMark = strstr(textCursor, gFrenchAsteriskSpeakerMark_020f097c);
    defaultWidth = GetFontDefaultWidth_02042648(window->font_19dc_);
    if (openingMark) {
        for (;;) {
            if (textCursor == openingMark) break;
            unsigned short code;
            memcpy(&code, textCursor, 2);
            codeCountBeforeName++;
            if ((code & 0xff00) == 0xff00) textCursor++;
            textCursor++;
        }
        char* nameStart = openingMark + 2;
        char* closingMark = strstr(nameStart, gSlashSpeakerMark_020f08dc);
        if (closingMark) {
            nameSize = closingMark - nameStart;
            memcpy(speakerName, nameStart, nameSize);
            nameDifference = 0;
            window->isSpeakerNameConverted_19c2_ = nameDifference;
            nameCursor = speakerName;
            for (;;) {
                missingGlyphAdvance = defaultWidth + 1;
                if (!*nameCursor) break;
                FontGlyph_0204254c* glyph = FindFontGlyph_0204254c((int)nameCursor, window->font_19dc_);
                if (glyph) {
                    window->speakerNameGlyphCodeCount_1942_++;
                    int glyphWidth = glyph->width_4_;
                    int codeLength = glyph->codeLength_5_0_;
                    window->speakerNameWidth_1944_ += glyphWidth + 1;
                    nameCursor += codeLength;
                } else {
                    window->speakerNameGlyphCodeCount_1942_++;
                    nameCursor++;
                    window->speakerNameWidth_1944_ += missingGlyphAdvance;
                }
            }
            window->speakerNameEndIndex_1946_ = closingMark - openingMark;
            window->speakerNameEndIndex_1946_ += 3;
            window->speakerNameEndIndex_1946_ += codeCountBeforeName - 2;
            window->textSoundTicks_912_ = 4;
            short widthPadding = 8 - (window->speakerNameWidth_1944_ & 7);
            window->speakerNameFrameWidth_934_ = window->speakerNameWidth_1944_ + 18 + widthPadding;
            window->speakerNameFrameHeight_936_ = 22;
        } else window->isSpeakerNameConverted_19c2_ = wasSpeakerNameConverted;
    } else {
        if (asteriskMark || frenchAsteriskMark) window->textSoundTicks_912_ = 3;
        else window->speakerNameEndIndex_1946_ = -1;
    }
    if (!window->isSpeakerNameConverted_19c2_ && nameSize) nameDifference = strcmp(window->speakerName_1902_, speakerName);
    if (nameDifference) {
        for (int i = 0; i < window->speakerNameGlyphCodeCount_1942_; i++) ReleaseMessageTextGlyph_0206b198((Struct_0204500c_4*)window, window->speakerNameGlyphCodes_1882_[i]);
        memset(window->speakerNameGlyphCodes_1882_, 0xff01, sizeof(window->speakerNameGlyphCodes_1882_));
        memset(window->speakerName_1902_, 0, sizeof(window->speakerName_1902_));
        memcpy(window->speakerName_1902_, speakerName, nameSize);
        window->isSpeakerNameMarkReached_19c3_ = 0;
        if (window->speakerNameGlyphCodeCount_1942_) {
            window->firstLineTextOffset_84_ = window->speakerNameEndIndex_1946_;
            window->firstReleasedCodeIndex_88_ = window->speakerNameGlyphCodeCount_1942_ + codeCountBeforeName + 3;
        }
    } else if (window->speakerNameGlyphCodeCount_1942_) {
        window->firstLineTextOffset_84_ = window->speakerNameEndIndex_1946_;
        window->firstReleasedCodeIndex_88_ = window->speakerNameGlyphCodeCount_1942_ + codeCountBeforeName + 3;
        window->firstShownCodeIndex_74_ = window->speakerNameGlyphCodeCount_1942_ + codeCountBeforeName + 3;
        window->typingPosition_78_ = window->speakerNameGlyphCodeCount_1942_ + codeCountBeforeName + 3;
        window->speakerNameGlyphCodeCount_1942_++;
        return;
    }
    window->speakerNameGlyphCodeCount_1942_ = 0;
}

#endif
