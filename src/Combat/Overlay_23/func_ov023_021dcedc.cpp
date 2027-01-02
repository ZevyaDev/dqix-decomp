#include <globaldefs.h>

#include "NitroSDK/Cache.h"
#include "NitroSDK/LoadToVRAM.h"

struct Struct_ov023_021dcedc {
#if defined(jpn)
    unsigned char unknown_0_[0x6f8];
#else
    unsigned char unknown1_0_[0x77c];
#endif
    signed char isSubScreen_77c_;
    signed char shownSpriteSet_77d_;
    unsigned char unknown_77e_[6];
    const char* ingredientNames_784_[3];
    unsigned char ingredientNeededCounts_790_[3];
    unsigned char ingredientHeldCounts_793_[3];
    unsigned char ingredientEquippedCounts_796_[3];
    unsigned char quantity_799_;
};
#if defined(jpn)
struct Struct_ov023_021ff9e0_7 { int unknown_0_; int unknown_4_; int unknown_8_; int paletteIndex_c_; int unknown_10_; int pCharacterData_4_; };
enum { Enum_ov023_021dcedc_5 = 5, Enum_ov023_021dcedc_192 = 0xb9, Enum_ov023_021dcedc_200 = 0xcb,
       Enum_ov023_021dcedc_70 = 0x46, Enum_ov023_021dcedc_170 = 0xaa, Enum_ov023_021dcedc_185 = 0xb9,
       Enum_ov023_021dcedc_1 = 1 };
#else
struct Struct_ov023_021ff9e0_7 { int unknown_0_; int pCharacterData_4_; int unknown_8_; int paletteIndex_c_; };
enum { Enum_ov023_021dcedc_0_2 = 0, Enum_ov023_021dcedc_192 = 0xc0, Enum_ov023_021dcedc_200 = 0xc8,
       Enum_ov023_021dcedc_64 = 0x40, Enum_ov023_021dcedc_192_2 = 0xc0, Enum_ov023_021dcedc_200_2 = 0xc8,
       Enum_ov023_021dcedc_0 = 0 };
#endif
extern Struct_ov023_021ff9e0_7 gItemInfoPanelContext_ov023_021ff9e0;
extern char gTimesSignText_ov023_021fdb2d[];
extern char gTwoDigitDecimalFormat_ov023_021fdb31[];
extern char gThreeDigitDecimalFormat_ov023_021fdb35[];
extern char gOpenParenthesisText_ov023_021fdb39[];
extern char gDecimalFormat_ov023_021fdb3b[];
extern char gCloseParenthesisText_ov023_021fdb3e[];
extern "C" void* GetMessageWindow_020421a0();
extern "C" int sprintf(char*, const char*, ...);
extern "C" void CopyCapitalizedText_0206819c(const char*, char*, int);
extern "C" void func_02046608(void*, int, const char*, char*, int, int, unsigned char);
#if defined(jpn)
extern "C" void DrawTextWindowTextAt_0204f41c(void*, short, short, const char*, int, int, short*, short*);
#else
extern "C" void DrawTextWindowTextAt_0204f41c(void*, short, short, const char*, int, int, short*, short*, int);
#endif
static inline void inline_ov023_021dcedc(void* arg0, short arg1, short arg2, const char* arg3, int arg4, int arg5) {
    short var0;
    short var1;
#if defined(jpn)
    DrawTextWindowTextAt_0204f41c(arg0, arg1, arg2, arg3, arg4, arg5, &var1, &var0);
#else
    DrawTextWindowTextAt_0204f41c(arg0, arg1, arg2, arg3, arg4, arg5, &var1, &var0, 0);
#endif
}

// USA: DrawItemInfoPanelIngredientLines_ov023_021dcedc
extern "C" ARM void DrawItemInfoPanelIngredientLines_ov023_021dcedc(Struct_ov023_021dcedc* panel, void* textWindow) {
    if (!gItemInfoPanelContext_ov023_021ff9e0.pCharacterData_4_) return;
    if (panel->isSubScreen_77c_ == 0) {
        unsigned short color = 0x110f;
        unsigned int paletteOffset = gItemInfoPanelContext_ov023_021ff9e0.paletteIndex_c_ * 32;
        CleanInvalidateCacheRange((const void*)(&color), 2);
        LoadToMainBGStandardPalette(&color, paletteOffset + 0x12, 2);
    }
    char text[64] = {};
#if !defined(jpn)
    void* messageWindow = GetMessageWindow_020421a0();
#endif
    for (int i = 0; i < 3; i++) {
        const char* ingredientName = panel->ingredientNames_784_[i];
        if (!ingredientName) continue;
        unsigned char neededCount = panel->quantity_799_ * panel->ingredientNeededCounts_790_[i];
        unsigned char heldCount = panel->ingredientHeldCounts_793_[i];
        unsigned char equippedCount = panel->ingredientEquippedCounts_796_[i];
        int colorIndex = 15;
        if (neededCount > heldCount) colorIndex = 9;
        if (!neededCount) continue;
        if (panel->shownSpriteSet_77d_ == 1) {
            short stockLineY = i * 14 + 7;
#if defined(jpn)
            short stockNumberY = stockLineY + Enum_ov023_021dcedc_1;
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_5, stockLineY, ingredientName, 10, colorIndex);
#else
            char capitalizedName[256] = {};
            char formattedName[256] = {};
            CopyCapitalizedText_0206819c(ingredientName, capitalizedName, 0);
            func_02046608(messageWindow, 10, capitalizedName, formattedName, 0x400, 0, 0);
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_0_2, stockLineY, formattedName, 10, colorIndex);
#endif
            sprintf(text, gTimesSignText_ov023_021fdb2d);
#if defined(jpn)
            inline_ov023_021dcedc(textWindow, 0x72, stockNumberY, text, 8, colorIndex);
#else
            inline_ov023_021dcedc(textWindow, 0x72, stockLineY, text, 8, colorIndex);
#endif
            sprintf(text, gTwoDigitDecimalFormat_ov023_021fdb31, neededCount);
#if defined(jpn)
            inline_ov023_021dcedc(textWindow, 0x7d, stockNumberY, text, 8, colorIndex);
#else
            inline_ov023_021dcedc(textWindow, 0x7d, stockLineY, text, 8, colorIndex);
#endif
            sprintf(text, gThreeDigitDecimalFormat_ov023_021fdb35, heldCount);
#if defined(jpn)
            inline_ov023_021dcedc(textWindow, 0xa1, stockNumberY, text, 8, colorIndex);
#else
            inline_ov023_021dcedc(textWindow, 0xa1, stockLineY, text, 8, colorIndex);
#endif
            sprintf(text, gOpenParenthesisText_ov023_021fdb39);
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_192, stockLineY, text, 10, colorIndex);
            sprintf(text, gDecimalFormat_ov023_021fdb3b, equippedCount);
#if defined(jpn)
            inline_ov023_021dcedc(textWindow, 0xc3, stockNumberY, text, 8, colorIndex);
#else
            inline_ov023_021dcedc(textWindow, 0xc3, stockLineY, text, 8, colorIndex);
#endif
            sprintf(text, gCloseParenthesisText_ov023_021fdb3e);
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_200, stockLineY, text, 10, colorIndex);
        } else {
            short lineY = i * 14;
#if defined(jpn)
            short numberY = lineY + Enum_ov023_021dcedc_1;
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_70, lineY, ingredientName, 10, colorIndex);
#else
            char capitalizedIngredientName[256] = {};
            char formattedIngredientName[256] = {};
            CopyCapitalizedText_0206819c(ingredientName, capitalizedIngredientName, 0);
            func_02046608(messageWindow, 10, capitalizedIngredientName, formattedIngredientName, 0x400, 0, 0);
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_64, lineY, formattedIngredientName, 10, colorIndex);
#endif
            sprintf(text, gTimesSignText_ov023_021fdb2d);
#if defined(jpn)
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_170, numberY, text, 8, colorIndex);
#else
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_192_2, lineY, text, 8, colorIndex);
#endif
            sprintf(text, gTwoDigitDecimalFormat_ov023_021fdb31, neededCount);
#if defined(jpn)
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_185, numberY, text, 8, colorIndex);
#else
            inline_ov023_021dcedc(textWindow, Enum_ov023_021dcedc_200_2, lineY, text, 8, colorIndex);
#endif
        }
    }
}
