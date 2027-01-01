#include <globaldefs.h>

#if defined(jpn)
struct Struct_02066a6c_8 { char unknown_0_[0x1c]; };
struct Struct_02066a6c_9 { short unknown_0_; short unknown_2_; int unknown_4_; int state_8_; int unknown_c_; int widthScale_10_; int heightScale_14_; int unknown_18_; };
struct Struct_02066a6c { char unknown_0_[0x440]; Struct_02066a6c_9* pFrameRect_440_; };
struct Struct_02066a6c_2;
struct Struct_02066a6c_5 {
    void* pTextWindow_0_;
    char unknown_4_[0x7e0]; Struct_02066a6c_9 frameRect_7e4_; Struct_02066a6c_9 speakerNameFrameRect_800_;
    char unknown_81c_[0x6c]; Struct_02066a6c_8 glyphSlots_888_[128];
    char unknown_1688_[0xc4]; unsigned short textColor_174c_;
    char unknown_174e_[4]; unsigned short speakerNameGlyphCodes_1752_[16];
    unsigned short speakerNameGlyphCodeCount_1772_;
    char unknown_1774_[0x80]; unsigned char isSpeakerNameMarkReached_17f4_; unsigned char hasSpeakerName_17f5_;
    char unknown_17f6_[0xe]; Struct_02066a6c windowFrame_1804_;
};
extern "C" void GetMessageWindowShakeOffset_0206b804(char*, int*, int*);
extern "C" void GetWindowFramePosition_02066cc0(Struct_02066a6c_2*, short*, short*);
struct Struct_02042b98_3;
extern "C" void SetWindowFramePosition_02042c24(Struct_02042b98_3*, int, int);
extern "C" void DrawWindowFrame_0202f404(void*, int, int);
extern "C" void func_020681b4(Struct_02066a6c_8*, int, int, short);
extern "C" void DrawGlyphQuad_020417b0(Struct_02066a6c_8*, int, int, int);
extern "C" void func_02066934(Struct_02066a6c_5*, void*, Struct_02066a6c_8*, int, int, int);

extern "C" ARM void DrawSpeakerName_02066a6c(Struct_02066a6c_5* window, int isTextWindowPass) {
    if (!window->hasSpeakerName_17f5_) return;
    Struct_02066a6c* windowFrame = &window->windowFrame_1804_;
    unsigned int codeCount;
    unsigned short* nameCodes;
    unsigned char i;
    codeCount = 0;
    nameCodes = NULL;
    if (window->isSpeakerNameMarkReached_17f4_) {
        nameCodes = window->speakerNameGlyphCodes_1752_;
        codeCount = window->speakerNameGlyphCodeCount_1772_ & 255;
    }
    if (nameCodes) {
        int shakeX, shakeY;
        short x, y;
        GetMessageWindowShakeOffset_0206b804((char*)window, &shakeX, &shakeY);
        GetWindowFramePosition_02066cc0((Struct_02066a6c_2*)windowFrame, &x, &y);
        y -= 19;
        windowFrame->pFrameRect_440_ = &window->speakerNameFrameRect_800_;
        if (windowFrame->pFrameRect_440_) {
            windowFrame->pFrameRect_440_->widthScale_10_ = 4096;
            windowFrame->pFrameRect_440_->heightScale_14_ = 4096;
        }
        if (windowFrame->pFrameRect_440_) windowFrame->pFrameRect_440_->state_8_ = 2;
        if (isTextWindowPass) SetWindowFramePosition_02042c24((Struct_02042b98_3*)windowFrame, x, y);
        else {
            SetWindowFramePosition_02042c24((Struct_02042b98_3*)windowFrame, (short)(x + shakeX), (short)(y + shakeY));
            DrawWindowFrame_0202f404(windowFrame, 1, 0);
        }
        short widthPadding = 8 - ((codeCount * 10) & 7);
        x += (widthPadding + 18) >> 1;
        y += 5;
        for (i = 0; i < codeCount; i++) {
            unsigned short code = nameCodes[i];
            if ((code & 0xff00) == 0xff00) {
                if (code == 0xff01) break;
                if (code == 0xff19) { x += 10; continue; }
                if (code == 0xff1a) { x += 10; continue; }
                if (code == 0xff1b) { x += 5; continue; }
                code &= 0x7f;
            }
            Struct_02066a6c_8* glyphSlot = &window->glyphSlots_888_[code];
            if (isTextWindowPass) func_02066934(window, window->pTextWindow_0_, glyphSlot, x, y, 15);
            else {
                func_020681b4(glyphSlot, x, y, 0);
                DrawGlyphQuad_020417b0(glyphSlot, window->textColor_174c_, 0, 31);
            }
            x += 10;
        }
    }
    windowFrame->pFrameRect_440_ = &window->frameRect_7e4_;
}
#else
struct Struct_02066a6c_3 { char unknown_0_[4]; signed char width_4_; };
struct Struct_02066a6c_4 {
    char unknown_0_[12]; int x_c_; int y_10_; short z_14_; short unknown_16_; Struct_02066a6c_3* pGlyph_18_;
};
struct Struct_02066a6c_6 { short unknown_0_; short unknown_2_; int unknown_4_; int state_8_; int unknown_c_; int widthScale_10_; int heightScale_14_; int unknown_18_; };
struct Struct_02042b98_3 { char unknown_0_[0x440]; Struct_02066a6c_6* pFrameRect_440_; };
struct Struct_02066a6c_2;
struct Struct_02066a6c_7 {
    char unknown_0_[0x34]; void* pTextWindow_34_;
    char unknown_38_[0x8dc]; Struct_02066a6c_6 frameRect_914_; Struct_02066a6c_6 speakerNameFrameRect_930_;
    char unknown_94c_[0x6c]; Struct_02066a6c_4 glyphSlots_9b8_[80];
    char unknown_1278_[0x604]; unsigned short textColor_187c_;
    char unknown_187e_[4]; unsigned short speakerNameGlyphCodes_1882_[96];
    unsigned short speakerNameGlyphCodeCount_1942_; short speakerNameWidth_1944_;
    char unknown_1946_[0x7d]; unsigned char isSpeakerNameMarkReached_19c3_; unsigned char hasSpeakerName_19c4_;
    char unknown_19c5_[0x17]; unsigned char font_19dc_;
    char unknown_19dd_[3]; Struct_02042b98_3 windowFrame_19e0_;
};
extern "C" void GetMessageWindowShakeOffset_0206b804(char*, int*, int*);
extern "C" void GetWindowFramePosition_02066cc0(Struct_02066a6c_2*, short*, short*);
extern "C" void SetWindowFramePosition_02042c24(Struct_02042b98_3*, int, int);
extern "C" void DrawWindowFrame_0202f404(void*, int, int);
extern "C" int GetFontDefaultWidth_02042648(int);
extern "C" void SetGlyphSlotPosition_02066ce0(Struct_02066a6c_4*, int, int, short);
extern "C" void DrawGlyphQuad_020417b0(Struct_02066a6c_4*, int, int, int);
extern "C" void DrawMessageGlyph_020654b8(Struct_02066a6c_7*, void*, Struct_02066a6c_4*, int, int, int);

// USA: DrawSpeakerName_02066a6c
extern "C" ARM void DrawSpeakerName_02066a6c(Struct_02066a6c_7* window, int isTextWindowPass) {
    if (!window->hasSpeakerName_19c4_) return;
    Struct_02042b98_3* windowFrame = &window->windowFrame_19e0_;
    int codeCount;
    unsigned short* nameCodes;
    Struct_02066a6c_4* glyphSlot;
    int i;
    int spaceWidth;
    codeCount = 0;
    nameCodes = NULL;
    if (window->isSpeakerNameMarkReached_19c3_) {
        nameCodes = window->speakerNameGlyphCodes_1882_;
        codeCount = window->speakerNameGlyphCodeCount_1942_ & 255;
    }
    if (nameCodes) {
        int shakeX, shakeY;
        short x, y;
        GetMessageWindowShakeOffset_0206b804((char*)window, &shakeX, &shakeY);
        GetWindowFramePosition_02066cc0((Struct_02066a6c_2*)windowFrame, &x, &y);
        y -= 19;
        windowFrame->pFrameRect_440_ = &window->speakerNameFrameRect_930_;
        if (windowFrame->pFrameRect_440_) {
            windowFrame->pFrameRect_440_->widthScale_10_ = 4096;
            windowFrame->pFrameRect_440_->heightScale_14_ = 4096;
        }
        if (windowFrame->pFrameRect_440_) windowFrame->pFrameRect_440_->state_8_ = 2;
        if (isTextWindowPass) SetWindowFramePosition_02042c24(windowFrame, x, y);
        else {
            SetWindowFramePosition_02042c24(windowFrame, (short)(x + shakeX), (short)(y + shakeY));
            DrawWindowFrame_0202f404(windowFrame, 1, 0);
        }
        short widthPadding = 8 - (window->speakerNameWidth_1944_ & 7);
        x += (widthPadding + 18) >> 1;
        y += 5;
        unsigned char defaultWidth = GetFontDefaultWidth_02042648(window->font_19dc_);
        for (i = 0; i < codeCount; i++) {
            spaceWidth = defaultWidth + 1;
            unsigned short code = nameCodes[i];
            if ((code & 0xff00) == 0xff00) {
                if (code == 0xff01) break;
                if (code == 0xff19) { x += spaceWidth; continue; }
            }
            glyphSlot = &window->glyphSlots_9b8_[code];
            if (isTextWindowPass) DrawMessageGlyph_020654b8(window, window->pTextWindow_34_, glyphSlot, x, y, 15);
            else {
                SetGlyphSlotPosition_02066ce0(glyphSlot, x, y, 0);
                DrawGlyphQuad_020417b0(glyphSlot, window->textColor_187c_, 0, 31);
            }
            if (glyphSlot->pGlyph_18_) x += glyphSlot->pGlyph_18_->width_4_ + 1;
        }
    }
    windowFrame->pFrameRect_440_ = &window->frameRect_914_;
}
#endif
