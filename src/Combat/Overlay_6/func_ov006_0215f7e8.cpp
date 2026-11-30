#include <globaldefs.h>
#include "Resource/StringList.h"

struct Struct_ov006_02154614;
struct Struct_ov006_02158d50_2;
struct MenuLayout_02080fa8;
struct Struct_0201099c_3;
struct MenuLayout_02080f8c;
struct MenuLayout_02080cc0;
struct MenuLayout_0207fdcc_2;

struct Struct_ov006_021537d0 {
    short unknown_0_;
    short unknown_2_;
    char unknown_4_[0x18];
    Struct_ov006_021537d0* unknown_1c_;
};

struct Struct_ov006_021555b0 {
    short unknown_0_;
    unsigned short unknown_2_0_ : 1;
    unsigned short unknown_2_1_ : 1;
    unsigned short unknown_2_2_ : 14;
};

struct KrakPotMenu_ov006_02157a60 {
#if !defined(jpn)
    int unknown_0_;
    char** pRowNames_4_;
#endif
    void* unknown_8_;
    void* pAllocators_c_;
    Struct_ov006_02154614* unknown_10_;
    void* unknown_14_;
    void* unknown_18_;
    void* unknown_1c_;
    void* pTextWindows_20_;
    void* pMetatiles_24_;
    void* pSpriteList_28_;
    Struct_ov006_021537d0* pFirstRecipe_2c_;
    Struct_ov006_021537d0* pPageFirstRecipe_30_;
    Struct_ov006_021537d0* pRecipe_34_;
    void* unknown_38_;
    char unknown_3c_[8];
    short* pCursorTextId_44_;
    short** unknown_48_;
    unsigned char** unknown_4c_;
    unsigned short* pEntryCounts_50_;
    int unknown_54_[0x20 / 4];
    int unknown_74_[0x28 / 4];
    int unknown_9c_[0xc / 4];
    unsigned short repeatedKey_a8_;
    unsigned char unknown_aa_;
    int spriteSet_ac_[0x54 / 4];
#if defined(jpn)
    int unknown_f8_[0x48 / 4];
#else
    int unknown_100_[0x4c / 4];
#endif
    int unknown_14c_[0xc / 4];
    int stringList_158_[0x18 / 4];
    char itemNames_170_[0xc];
#if defined(jpn)
    char unknown1_170_[0xc];
#endif
    int unknown_17c_[4][0x74 / 4];
    int unknown_34c_;
    int cursorFlags_350_;
    int loadTaskId_354_;
    int unknown_358_;
    short recipeCount_35c_;
    short previousCursorTextId_35e_;
    short mainMenuTextId_360_;
    short categoryTextId_362_;
    short unknown_364_;
    short unknown_366_;
    short subcategoryTextId_368_;
    short recipeTextId_36a_;
    short yesNoTextId_36c_;
    short activeWindowId_36e_;
    short unknown_370_;
    unsigned short unknown_372_[3];
    short ingredientIds_378_[3];
    short messageId_37e_;
    unsigned short unknown_380_;
    short recipeChance_382_;
    signed char categoryFilter_384_;
    signed char subcategoryFilter_385_;
    unsigned char sortOrder_386_;
    unsigned char batchCount_387_;
    unsigned char page_388_;
    unsigned char pageCount_389_;
    unsigned char ingredientCategory_38a_;
    unsigned char quantity_38b_;
    unsigned char unknown_38c_[3];
    unsigned char state_38f_;
    unsigned char step_390_;
    unsigned char unknown_391_;
    unsigned char messageStep_392_;
    unsigned char touchRepeatTimer_393_;
    unsigned short unknown_394_;
    unsigned char protagonistGender_396_;
    unsigned char bgSpriteIndex_397_;
    unsigned char ingredientHeldCounts_398_[3];
    int textSoundType_39c_;
    int unknown_3a0_;
    int hasTextSound_3a4_;
    unsigned int textSoundTimer_3a8_;
    int isTextSoundPlayed_3ac_;
    int messageTextSoundMode_3b0_;
    int isResultShown_3b4_;
    int unknown_3b8_[0x70 / 4];
    int spriteLoadTaskId_428_;
    signed char unknown_42c_;
    unsigned char unknown_42d_;
    unsigned char nextStep_42e_;
    unsigned char isJinglePlaying_42f_;
    unsigned char isQuantityRaised_430_;
    unsigned char isQuantityLowered_431_;
    unsigned char unknown_432_;
    unsigned char isCloseRequested_433_;
    unsigned char hasHostDisconnected_434_;
};

extern "C" Struct_ov006_021537d0* func_ov006_02158d50(Struct_ov006_02158d50_2* arg0, short arg1);
extern "C" void ShowMenuLayoutWindowTexts_02080bac(void* menuLayout, int windowId);
extern "C" void SetMenuLayoutWindowTextsSelectable_0208065c(void* layout, int windowId);
extern "C" void SetMenuLayoutTextValue_02080fa8(MenuLayout_02080fa8* menuLayout, int textId, int value);
extern "C" void SetMenuLayoutTextString_02080f8c(MenuLayout_02080f8c* menuLayout, int textId, int text);
extern "C" void SetMenuLayoutTextColor_02080cc0(MenuLayout_02080cc0* menuLayout, int textId, int color);
extern "C" Struct_ov006_021555b0* func_ov006_02153c6c(void* arg0, short arg1);
extern "C" const char** FindNounInTable_020e5294(void* nounTable, int nounId);
extern "C" void* memset(void* arg0, int arg1, unsigned int arg2);
extern "C" void ExpandInflectionTags_020e4864(const char* text, char* buffer, int, int, int, int);
extern "C" void CapitalizeMenuLayoutText_020805f4(void* menuLayout, int textId);
extern "C" void SetMenuLayoutTextUnselectable_020806b0(void* layout, int textId);
extern "C" void HideMenuLayoutText_02080b2c(void* menuLayout, int textId);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void* menuLayout, int windowId, int palette);
extern "C" void SetMenuLayoutWindowCursorMark_02081ea4(MenuLayout_0207fdcc_2* menuLayout, int windowId, int hasCursorMark);
extern "C" void SetMenuLayoutWindowPageArrows_02081130(void* menuLayout, int windowId, int hasPageArrows);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: func_ov006_0215f7e8
extern "C" ARM void func_ov006_0215f7e8(KrakPotMenu_ov006_02157a60* arg0) {
    Struct_ov006_021537d0* var0 = func_ov006_02158d50((Struct_ov006_02158d50_2*)arg0, arg0->page_388_);
    arg0->pPageFirstRecipe_30_ = var0;
    if (var0 == 0)
        return;
    arg0->unknown_394_ &= ~4;
    if (arg0->pageCount_389_ > 1)
        arg0->unknown_394_ |= 4;
    void* var1 = arg0->unknown_14_;
    ShowMenuLayoutWindowTexts_02080bac(var1, 9);
    SetMenuLayoutWindowTextsSelectable_0208065c(var1, 9);
    SetMenuLayoutTextValue_02080fa8((MenuLayout_02080fa8*)var1, 0x3a, arg0->page_388_ + 1);
    SetMenuLayoutTextValue_02080fa8((MenuLayout_02080fa8*)var1, 0x3b, arg0->pageCount_389_);
    Struct_ov006_021537d0* var2 = arg0->pPageFirstRecipe_30_;
    const char* var3 = ((StringList*)((Struct_0201099c_3*)arg0->stringList_158_))->GetString(0x25);
    short var4 = 0x29;
    for (unsigned char var5 = 0; var5 < 0x10; var5++)
    {
        if (var2 != 0)
        {
            SetMenuLayoutTextString_02080f8c((MenuLayout_02080f8c*)var1, var4, (int)var3);
            SetMenuLayoutTextColor_02080cc0((MenuLayout_02080cc0*)var1, var4, 3);
            Struct_ov006_021555b0* var6 = func_ov006_02153c6c(arg0->unknown_74_, var2->unknown_0_);
            if (var6 != 0)
            {
                const char* var7 = var3;
#if defined(jpn)
                if (var6->unknown_2_1_)
                    var7 = ((StringList*)((Struct_0201099c_3*)arg0->itemNames_170_))->GetString(var2->unknown_2_);
                SetMenuLayoutTextString_02080f8c((MenuLayout_02080f8c*)var1, var4, (int)var7);
#else
                if (var6->unknown_2_1_)
                {
                    const char** var8 = FindNounInTable_020e5294(arg0->itemNames_170_, var2->unknown_2_);
                    if (var8 != 0)
                    {
                        memset(arg0->pRowNames_4_[var5], 0, 4);
                        ExpandInflectionTags_020e4864(*var8, arg0->pRowNames_4_[var5], 1, 0, 0, 0);
                        var7 = arg0->pRowNames_4_[var5];
                    }
                }
                SetMenuLayoutTextString_02080f8c((MenuLayout_02080f8c*)var1, var4, (int)var7);
                CapitalizeMenuLayoutText_020805f4(var1, var4);
#endif
                SetMenuLayoutTextColor_02080cc0((MenuLayout_02080cc0*)var1, var4, 0xf);
            }
            var2 = var2->unknown_1c_;
        }
        else
        {
            SetMenuLayoutTextUnselectable_020806b0(var1, var4);
            HideMenuLayoutText_02080b2c(var1, var4);
        }
        var4++;
    }
    SetMenuLayoutWindowPalette_02080c68(var1, 9, 0);
    SetMenuLayoutWindowCursorMark_02081ea4((MenuLayout_0207fdcc_2*)var1, 9, 0);
    SetMenuLayoutWindowPageArrows_02081130(var1, 9, (arg0->unknown_394_ & 4) ? 1 : 0);
    OpenMenuLayoutWindow_020813ec(var1, 9);
}
