#include <globaldefs.h>
#include <std_library_functions.h>

#if defined(jpn)
struct MessageWindow_02045c00_2;
struct Struct_02067b28 {
    char unknown_0_[0x18];
    unsigned short* pGlyphCodes_4c_;
    unsigned short* pGlyphText_50_;
    void* pPageStart_54_;
    void* pPageBreak_58_;
    char unknown_5c_[0x10];
    unsigned int glyphCodeCount_6c_;
    unsigned int textCodeCount_70_;
    char unknown_74_[0x7c4];
    short speakerNameFrameWidth_934_, speakerNameFrameHeight_936_;
    char unknown_938_[0x7c];
    unsigned int usedGlyphSlotCount_9b4_;
    char unknown_9b8_[0xe00];
    unsigned char glyphSlotUseCounts_17b8_[0x80];
    char unknown_1838_[0x4a];
    unsigned short speakerNameGlyphCodes_1882_[16];
    unsigned short speakerNameGlyphCodeCount_1942_;
    short speakerNameEndIndex_1946_;
    char unknown_1948_[0x12];
    unsigned char font_19dc_;
    char unknown_1789_[0x69];
    unsigned char isInFurigana_17f2_;
    unsigned char isSpeakerNameConverted_19c2_;
    unsigned char isSpeakerNameMarkReached_19c3_;
    unsigned char hasSpeakerName_19c4_;
};
extern "C" int func_02069430(void*, unsigned short);
extern "C" int func_02069444(void*, unsigned short);
extern "C" int func_02043014(int, unsigned short*);
extern "C" int FindMessageGlyphSlot_02045c00(MessageWindow_02045c00_2*, const char*, int);
extern "C" int func_02046530(void*, unsigned short*, int, int);
extern const char data_020f07ce[];

extern "C" ARM void ConvertMessageTextUntilNewGlyph_02067b28(Struct_02067b28* window) {
    if (!window->pPageStart_54_ | !window->pPageBreak_58_) return;
    if (window->textCodeCount_70_ <= window->glyphCodeCount_6c_) return;
    char var0[3] = {0};
    while (window->glyphCodeCount_6c_ < window->textCodeCount_70_) {
        unsigned short var1;
        unsigned short* var2;
        unsigned short* var3;
        int var4;
        var2 = window->pGlyphText_50_ + window->glyphCodeCount_6c_;
        var1 = *var2;
        var4 = window->font_19dc_;
        var3 = window->pGlyphCodes_4c_ + window->glyphCodeCount_6c_;
        if (func_02069430(window, var1)) {
            if (var1 == 0xff37) window->isInFurigana_17f2_ = 1;
            else if (var1 == 0xff38) window->isInFurigana_17f2_ = 0;
            *var3 = var1;
            ++window->glyphCodeCount_6c_;
            int var5 = func_02069444(window, var1);
            memcpy(var3 + 1, var2 + 1, var5 * 2);
            window->glyphCodeCount_6c_ += var5;
            continue;
        }
        memcpy(var0, var2, 2);
        if (!window->isSpeakerNameConverted_19c2_) {
            window->hasSpeakerName_19c4_ = 1;
            if (window->speakerNameEndIndex_1946_ <= 0) window->hasSpeakerName_19c4_ = 0;
            var4 = 10;
            if (!memcmp(var0, data_020f07ce, 2)) {
                if (window->speakerNameGlyphCodeCount_1942_ == 0) window->hasSpeakerName_19c4_ = 0;
                else {
                    int var6 = window->speakerNameGlyphCodeCount_1942_ * var4;
                    window->speakerNameFrameWidth_934_ = (short)(8 - (var6 & 7)) + (var6 + 18);
                    window->speakerNameFrameHeight_936_ = 22;
                }
                window->isSpeakerNameMarkReached_19c3_ = 1;
                window->isSpeakerNameConverted_19c2_ = 1;
                var4 = window->font_19dc_;
            }
        }
        if (window->isInFurigana_17f2_) var4 = 6;
        int var7 = func_02043014(var4, (unsigned short*)var0);
        if (var7 >= 0) {
            int foundSlot = FindMessageGlyphSlot_02045c00((MessageWindow_02045c00_2*)window, var0, var4);
            if (foundSlot < 0) {
                unsigned short var9 = func_02046530(window, (unsigned short*)var0, var7, var4);
                if (!window->isSpeakerNameConverted_19c2_) window->speakerNameGlyphCodes_1882_[window->speakerNameGlyphCodeCount_1942_] = var9;
                *var3 = var9;
                ++window->glyphCodeCount_6c_;
                window->usedGlyphSlotCount_9b4_ = (window->usedGlyphSlotCount_9b4_ + 1) & 0x7f;
                break;
            }
            unsigned short slotIndex = foundSlot;
            if (!window->isSpeakerNameConverted_19c2_) {
                window->speakerNameGlyphCodes_1882_[window->speakerNameGlyphCodeCount_1942_] = slotIndex;
                ++window->speakerNameGlyphCodeCount_1942_;
                window->speakerNameGlyphCodeCount_1942_ &= 0xf;
            }
            *var3 = slotIndex;
            if (window->glyphSlotUseCounts_17b8_[slotIndex] < 255) ++window->glyphSlotUseCounts_17b8_[slotIndex];
        } else {
            if (!window->isSpeakerNameConverted_19c2_) {
                window->speakerNameGlyphCodes_1882_[window->speakerNameGlyphCodeCount_1942_] = 0xff19;
                ++window->speakerNameGlyphCodeCount_1942_;
                window->speakerNameGlyphCodeCount_1942_ &= 0xf;
            }
            *var3 = 0xff19;
        }
        ++window->glyphCodeCount_6c_;
    }
    if (!window->isSpeakerNameConverted_19c2_) {
        ++window->speakerNameGlyphCodeCount_1942_;
        window->speakerNameGlyphCodeCount_1942_ &= 0xf;
    }
}
#else
struct FontGlyph_0204254c {
    int unknown_0_;
    char width_4_;
    signed char codeLength_5_0_ : 6;
    signed char unknown_5_6_ : 2;
    char unknown_6_[2];
};
struct MessageWindow_02045c00_2;
struct Struct_02067b28 {
    char unknown_0_[0x4c];
    unsigned short* pGlyphCodes_4c_;
    char* pGlyphText_50_;
    void* pPageStart_54_;
    void* pPageBreak_58_;
    char unknown_5c_[0x10];
    unsigned int glyphCodeCount_6c_;
    unsigned int textCodeCount_70_;
    char unknown_74_[8];
    unsigned int textOffset_7c_;
    char unknown_80_[0x8b4];
    short speakerNameFrameWidth_934_, speakerNameFrameHeight_936_;
    char unknown_938_[0x7c];
    unsigned int usedGlyphSlotCount_9b4_;
    char unknown_9b8_[0xe00];
    unsigned char glyphSlotUseCounts_17b8_[0x80];
    char unknown_1838_[0x4a];
    unsigned short speakerNameGlyphCodes_1882_[64];
    char unknown_1902_[0x40];
    unsigned short speakerNameGlyphCodeCount_1942_;
    short speakerNameWidth_1944_;
    short speakerNameEndIndex_1946_;
    char unknown_1948_[0x7a];
    unsigned char isSpeakerNameConverted_19c2_;
    unsigned char isSpeakerNameMarkReached_19c3_;
    unsigned char hasSpeakerName_19c4_;
    char unknown_19c5_[0x17];
    unsigned char font_19dc_;
};
extern "C" int IsControlCode_02044494(void*, void*);
extern "C" int GetControlCodeParamCount_02044420(void*, void*);
extern "C" FontGlyph_0204254c* FindFontGlyph_0204254c(int, int);
extern "C" int FindFontGlyphIndex_020424e4(int, int);
extern "C" int FindMessageGlyphSlot_02045c00(MessageWindow_02045c00_2*, int);
extern "C" int AddMessageGlyph_020459b8(Struct_02067b28*, unsigned char, FontGlyph_0204254c*, unsigned char);
extern char gSlashSpeakerMark_020f08dc[3];

// USA: ConvertMessageTextUntilNewGlyph_02067b28
extern "C" ARM void ConvertMessageTextUntilNewGlyph_02067b28(Struct_02067b28* window) {
    if (!window->pPageStart_54_ || !window->pPageBreak_58_) return;
    if (window->textCodeCount_70_ <= window->glyphCodeCount_6c_) return;
    while (window->glyphCodeCount_6c_ < window->textCodeCount_70_) {
        char* var0 = window->pGlyphText_50_ + window->textOffset_7c_;
        unsigned short* var1 = window->pGlyphCodes_4c_ + window->glyphCodeCount_6c_;
        unsigned short var2;
        memcpy(&var2, var0, 2);
        if (IsControlCode_02044494(window, &var2)) {
            *var1 = var2;
            window->textOffset_7c_ += 2;
            ++window->glyphCodeCount_6c_;
            int var3 = GetControlCodeParamCount_02044420(window, &var2);
            memcpy(var1 + 1, var0 + 2, var3 * 2);
            window->textOffset_7c_ += var3 * 2;
            window->glyphCodeCount_6c_ += var3;
            continue;
        }
        if (!window->isSpeakerNameConverted_19c2_) {
            window->hasSpeakerName_19c4_ = 1;
            if (window->speakerNameEndIndex_1946_ <= 0) window->hasSpeakerName_19c4_ = 0;
            if (!memcmp(var0, gSlashSpeakerMark_020f08dc, 2)) {
                if (window->speakerNameGlyphCodeCount_1942_ == 0) window->hasSpeakerName_19c4_ = 0;
                else {
                    window->speakerNameFrameWidth_934_ = window->speakerNameWidth_1944_ + 18 + (short)(8 - (window->speakerNameWidth_1944_ & 7));
                    window->speakerNameFrameHeight_936_ = 22;
                    window->isSpeakerNameConverted_19c2_ = 1;
                }
                window->isSpeakerNameMarkReached_19c3_ = 1;
            }
        }
        FontGlyph_0204254c* var4 = FindFontGlyph_0204254c((int)var0, window->font_19dc_);
        int var5 = FindFontGlyphIndex_020424e4((int)var0, window->font_19dc_);
        if (var4 && var5 >= 0) {
            int var6 = FindMessageGlyphSlot_02045c00((MessageWindow_02045c00_2*)window, (int)var4);
            window->textOffset_7c_ += var4->codeLength_5_0_;
            if (var6 < 0) {
                unsigned short var7 = AddMessageGlyph_020459b8(window, (unsigned char)var5, var4, window->font_19dc_);
                if (!window->isSpeakerNameConverted_19c2_) window->speakerNameGlyphCodes_1882_[window->speakerNameGlyphCodeCount_1942_] = var7;
                *var1 = var7;
                ++window->glyphCodeCount_6c_;
                window->usedGlyphSlotCount_9b4_ = (window->usedGlyphSlotCount_9b4_ + 1) & 0x7f;
                break;
            }
            unsigned short foundSlot = var6;
            if (!window->isSpeakerNameConverted_19c2_) {
                window->speakerNameGlyphCodes_1882_[window->speakerNameGlyphCodeCount_1942_] = foundSlot;
                ++window->speakerNameGlyphCodeCount_1942_;
                window->speakerNameGlyphCodeCount_1942_ &= 0x3f;
            }
            *var1 = foundSlot;
            if (window->glyphSlotUseCounts_17b8_[foundSlot] < 255) ++window->glyphSlotUseCounts_17b8_[foundSlot];
        } else {
            signed char var9 = *var0;
            if (!window->isSpeakerNameConverted_19c2_ && var9 == 32) {
                window->speakerNameGlyphCodes_1882_[window->speakerNameGlyphCodeCount_1942_] = 0xff19;
                ++window->speakerNameGlyphCodeCount_1942_;
                window->speakerNameGlyphCodeCount_1942_ &= 0x3f;
            }
            *var1 = 0xff19;
            ++window->textOffset_7c_;
        }
        ++window->glyphCodeCount_6c_;
    }
    if (!window->isSpeakerNameConverted_19c2_) {
        ++window->speakerNameGlyphCodeCount_1942_;
        window->speakerNameGlyphCodeCount_1942_ &= 0x3f;
    }
}
#endif
