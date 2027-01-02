#include <globaldefs.h>
#include <std_library_functions.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif


struct StringList_02072a68_2;
struct Struct_02046574_2;
struct Struct_02081870 {
    StringList_02072a68_2* unknown_0_;
    char unknown_4_[0x14];
    char* unknown_18_;
};
struct Struct_02081870_2 {
    char unknown_0_[0xa8];
    short unknown_a8_;
    char unknown_aa_[0xa];
    short unknown_b4_;
    short unknown_b6_;
};
struct Struct_02081870_3 {
    char* pText_0_;
    short unknown_4_;
    short x_6_;
    short y_8_;
    short width_a_;
    short height_c_;
    short stringId_e_;
    short messageParamIndex_10_;
    unsigned char unknown_12_;
    unsigned char fontSize_13_0_ : 4;
    unsigned char color_13_4_ : 4;
    unsigned char alignment_14_0_ : 2;
    unsigned char unknown_14_2_ : 6;
    char unknown_15_[0x13];
    short offsetX_28_;
    unsigned char flags_2a_;
};
extern "C" int GetFontForFontSize_02042190(int);
extern "C" void* FindStringInList_02072a68(StringList_02072a68_2*, int);
extern "C" int GetTextWidth_020420e8(char*, int);
extern "C" int GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(Struct_02046574_2*);
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
#if defined(jpn)
extern "C" int func_020d2ff0(const char*);
extern "C" void func_020474a8(Struct_02046574_2*, int, void*, char*);
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_02081870_2*, short, int, char*, int, int, short*, short*);
#else
extern "C" void func_02046608(Struct_02046574_2*, int, void*, char*, int, int, unsigned char);
extern "C" void DrawTextWindowTextAt_0204f41c(Struct_02081870_2*, short, int, char*, int, int, short*, short*, int);
#endif

// USA: DrawMenuLayoutTextWithStringParam_02081870
#if defined(jpn)
extern "C" ARM void DrawMenuLayoutTextWithStringParam_02081870(Struct_02081870* menuLayout, Struct_02081870_2* textWindow, Struct_02081870_3* textEntry) {
    int var0 = textEntry->color_13_4_;
    if (textEntry->flags_2a_ & 4) var0 = 5;
    if (textEntry->flags_2a_ & 8) {
        char* var1 = (char*)FindStringInList_02072a68(menuLayout->unknown_0_, textEntry->stringId_e_);
        if (var1) {
            short var2 = textWindow->unknown_a8_ * 8;
            int var3 = func_020d2ff0(var1) >> 1;
            textEntry->x_6_ = (short)(var2 - var3 * textEntry->fontSize_13_0_) >> 1;
        }
    }
    Struct_02046574_2* var4 = (Struct_02046574_2*)GetMessageWindow_020421a0();
    memset(menuLayout->unknown_18_, 0, 0x800);
    ClearMessageParams_02046380(var4);
    SetMessageString_02046574(var4, textEntry->messageParamIndex_10_, textEntry->pText_0_);
    void* var5 = FindStringInList_02072a68(menuLayout->unknown_0_, textEntry->stringId_e_);
    func_020474a8(var4, textEntry->fontSize_13_0_, var5, menuLayout->unknown_18_);
    int var6 = textEntry->fontSize_13_0_;
    textWindow->unknown_b4_ = var6;
    textWindow->unknown_b6_ = var6 + 1;
    if (textEntry->flags_2a_ & 0x10) {
        int var7 = textEntry->fontSize_13_0_;
        if (var7 == 12) {
            textWindow->unknown_b4_ = var7;
            textWindow->unknown_b6_ = 20;
        }
    }
    DrawTextWindowTextAt_0204f41c(textWindow, (short)(textEntry->x_6_ + textEntry->offsetX_28_), textEntry->y_8_,
        menuLayout->unknown_18_, textEntry->fontSize_13_0_, var0, &textEntry->width_a_, &textEntry->height_c_);
}
#else
extern "C" ARM void DrawMenuLayoutTextWithStringParam_02081870(Struct_02081870* menuLayout, Struct_02081870_2* textWindow, Struct_02081870_3* textEntry) {
    int color = textEntry->color_13_4_;
    if (textEntry->flags_2a_ & 4) color = 5;
    int font = GetFontForFontSize_02042190(textEntry->fontSize_13_0_);
    if (textEntry->flags_2a_ & 8) {
        char* centeredText = (char*)FindStringInList_02072a68(menuLayout->unknown_0_, textEntry->stringId_e_);
        if (centeredText) {
            short windowWidth = textWindow->unknown_a8_ * 8;
            textEntry->x_6_ = (short)(windowWidth - GetTextWidth_020420e8(centeredText, font)) >> 1;
        }
    }
    Struct_02046574_2* messageWindow = (Struct_02046574_2*)GetMessageWindow_020421a0();
    memset(menuLayout->unknown_18_, 0, 0x960);
    ClearMessageParams_02046380(messageWindow);
    SetMessageString_02046574(messageWindow, textEntry->messageParamIndex_10_, textEntry->pText_0_);
    void* text = FindStringInList_02072a68(menuLayout->unknown_0_, textEntry->stringId_e_);
    func_02046608(messageWindow, textEntry->fontSize_13_0_, text, menuLayout->unknown_18_, 0x100, 0, 0);
    int fontSize = textEntry->fontSize_13_0_;
    textWindow->unknown_b4_ = fontSize;
    textWindow->unknown_b6_ = fontSize + 1;
    if (textEntry->flags_2a_ & 0x10) {
        int tallLineFontSize = textEntry->fontSize_13_0_;
        if (tallLineFontSize == 12) {
            textWindow->unknown_b4_ = tallLineFontSize;
            textWindow->unknown_b6_ = 20;
        }
    }
    int alignmentOffset = 0;
    if (textEntry->alignment_14_0_) alignmentOffset = GetTextWidth_020420e8(menuLayout->unknown_18_, 0);
    DrawTextWindowTextAt_0204f41c(textWindow, (short)(textEntry->x_6_ + textEntry->offsetX_28_ - alignmentOffset), textEntry->y_8_,
        menuLayout->unknown_18_, textEntry->fontSize_13_0_, color, &textEntry->width_a_, &textEntry->height_c_, 0);
}
#endif
