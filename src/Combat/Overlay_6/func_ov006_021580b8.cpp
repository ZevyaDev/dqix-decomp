#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
#define func_0203be4c func_0203b8a4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif

#if defined(jpn)
#define LOW_REGION(j,u) (j)
#else
#define LOW_REGION(j,u) (u)
#endif

struct MenuLayout_0207fdcc_2;
struct Struct_ov006_02158054;
struct BGLayer_0204b010;
struct BGLayer_0204af14;
struct Struct_02000c9c_8;
struct BGLayer_0204b8d0;
struct MenuLayout_0207fcb8;
struct MenuLayout_0207fd00;
struct MenuLayout_0207fd44_2;
struct SpriteList_0205a254;
struct SpriteList_0205a330;
struct YesNoWindow_020e28dc;
struct YesNoWindow_020e2794_2;
struct Struct_02075db0;
struct Struct_ov006_02154614;
struct KrakPotMenu_ov006_02157a60;

struct Struct_ov006_021580b8 {
    char unknown_0_[0x14];
    int positionX_14_;
    int positionY_18_;
    char unknown_1c_[6];
    unsigned char unknown_22_;
    char unknown_23_[2];
    unsigned char unknown_25_;
    unsigned char unknown_26_;
    char unknown_27_;
};

struct Struct_ov006_021580b8_2 {
    char unknown_0_[4];
    short drawX_4_;
    short drawY_6_;
    char unknown_8_[0xd];
    unsigned char flags_15_;
};

struct Struct_ov006_02156e54_2 {
    char unknown_0_[0x14];
    unsigned int pOAMEntries_14_;
    char unknown_18_[0x44 - 0x18];
    int unknown_44_;
    char unknown_48_[4];
    int unknown_4c_;
    char unknown_50_[0x70 - 0x50];
};

extern "C" int IsKrakPotMenuWindowShown_ov006_02158080(MenuLayout_0207fdcc_2*, int);
extern "C" void DrawKrakPotMetatileAt_ov006_02158054(void*, Struct_ov006_02158054*, int, int, unsigned char, unsigned char);
extern "C" void DrawKrakPotItemSprites_ov006_02154a60(Struct_ov006_02154614*);
extern "C" int func_0200fb08(Struct_02000c9c_8*);
extern "C" void ClearMenuLayoutBGScreenData_0207fcb8(MenuLayout_0207fcb8*);
extern "C" void DrawMenuLayoutWindows_0207fd00(MenuLayout_0207fd00*);
extern "C" void FillBGUnderMenuLayoutWindows_0207fe80(void*, int, int, int);
extern "C" void FlushMenuLayoutBGScreenData_0207fd44(MenuLayout_0207fd44_2*);
extern "C" int IsYesNoWindowOpen_020e28dc(YesNoWindow_020e28dc*);
extern "C" void DrawYesNoWindow_020e2794(YesNoWindow_020e2794_2*, void*);
extern "C" void DrawKrakPotMenuCursorSprite_ov006_021585c4(KrakPotMenu_ov006_02157a60*);
extern "C" void func_ov006_0215868c(KrakPotMenu_ov006_02157a60*);
extern "C" void func_ov006_021587d0(KrakPotMenu_ov006_02157a60*);
extern "C" void DrawKrakPotRecipeListButtons_ov006_02158914(KrakPotMenu_ov006_02157a60*);
extern "C" void func_020807c4(void*, int, short*, short*);
extern "C" void* func_0203bd08();
extern "C" unsigned int func_0203be4c(void*);
extern "C" void SetOBJSPRSpriteScale_02076988(int*, int, int);
extern "C" void DrawOBJSPRSprite_02075db0(Struct_02075db0*, int, int);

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
    Struct_ov006_021580b8* pMetatiles_24_;
    void* pSpriteList_28_;
    void* pFirstRecipe_2c_;
    void* pPageFirstRecipe_30_;
    void* pRecipe_34_;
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
    int unknown_100_[LOW_REGION(0x48,0x4c) / 4];
    int unknown_14c_[0xc / 4];
    int stringList_158_[0x18 / 4];
    char itemNames_170_[LOW_REGION(0x18,0xc)];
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
    Struct_ov006_02156e54_2 unknown_3b8_;
    int spriteLoadTaskId_428_;
    signed char blinkTimer_42c_;
    unsigned char waitCount_42d_;
    unsigned char nextStep_42e_;
    unsigned char isJinglePlaying_42f_;
    unsigned char isQuantityRaised_430_;
    unsigned char isQuantityLowered_431_;
    unsigned char isItemInfoPanelHideRequested_432_;
    unsigned char isCloseRequested_433_;
    unsigned char hasHostDisconnected_434_;
};

// USA: DrawKrakPotMenu_ov006_021580b8
extern "C" ARM void DrawKrakPotMenu_ov006_021580b8(KrakPotMenu_ov006_02157a60* menu)
{
    if (menu->state_38f_ != 0)
    {
        if (IsKrakPotMenuWindowShown_ov006_02158080((MenuLayout_0207fdcc_2*)menu->unknown_14_, 0))
            DrawKrakPotMetatileAt_ov006_02158054(menu->spriteSet_ac_, (Struct_ov006_02158054*)&menu->pMetatiles_24_[26], 2, 0x61, 0x64, 1);
        if (IsKrakPotMenuWindowShown_ov006_02158080((MenuLayout_0207fdcc_2*)menu->unknown_14_, 1))
        {
            DrawKrakPotMetatileAt_ov006_02158054(menu->spriteSet_ac_, (Struct_ov006_02158054*)&menu->pMetatiles_24_[27], 2, 0x74, 0x66, 1);
            if (menu->blinkTimer_42c_ > 0x1f)
                DrawKrakPotMetatileAt_ov006_02158054(menu->spriteSet_ac_, (Struct_ov006_02158054*)&menu->pMetatiles_24_[28], 0x78, 0xb6, 0x63, 1);
        }
        else
        {
            menu->blinkTimer_42c_ = 0;
        }
        DrawKrakPotItemSprites_ov006_02154a60(menu->unknown_10_);
        ((BGLayer*)((BGLayer_0204b010*)menu->unknown_54_))->PrepareIndexBuffer((void*)(0));
        void* bgSprite = ((void*)((BGLayer*)((BGLayer_0204af14*)menu->unknown_54_))->GetSprite(menu->bgSpriteIndex_397_));
        if (bgSprite != 0)
            ((BGLayer*)(menu->unknown_54_))->BlitSprite((const BGLayer::Sprite*)(bgSprite), 0, 0, 0xffff);
#if !defined(jpn)
        if (menu->bgSpriteIndex_397_ == 1)
        {
            unsigned int language = func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance());
            unsigned char languageSpriteIndex = 1;
            switch (language)
            {
            case 2:
                languageSpriteIndex = 3;
                break;
            case 4:
                languageSpriteIndex = 4;
                break;
            case 3:
                languageSpriteIndex = 5;
                break;
            case 5:
                languageSpriteIndex = 6;
                break;
            }
            if (languageSpriteIndex > 1)
                ((BGLayer*)((BGLayer_0204b8d0*)menu->unknown_54_))->BlitSpriteByIndex(languageSpriteIndex, 0, 0, 0x16, 2, 9, 2, 0xffff);
        }
#endif
        void* menuLayout = menu->unknown_14_;
        ClearMenuLayoutBGScreenData_0207fcb8((MenuLayout_0207fcb8*)menuLayout);
        DrawMenuLayoutWindows_0207fd00((MenuLayout_0207fd00*)menuLayout);
        FillBGUnderMenuLayoutWindows_0207fe80(menuLayout, 2, 1, 1);
        ((BGLayer*)(menu->unknown_54_))->CleanIndexBufferCache((const void*)(0));
        FlushMenuLayoutBGScreenData_0207fd44((MenuLayout_0207fd44_2*)menuLayout);
        if (menu->unknown_394_ & 0x200)
        {
            menu->blinkTimer_42c_ = 0;
            ((OBJSpriteSet::List*)((SpriteList_0205a254*)menu->pSpriteList_28_))->PlaySpriteAnimation(1);
            Struct_ov006_021580b8_2* sprite = ((Struct_ov006_021580b8_2*)((OBJSpriteSet::List*)((SpriteList_0205a254*)menu->pSpriteList_28_))->GetSprite(0));
            if (sprite != 0)
                sprite->flags_15_ &= ~8;
            sprite = ((Struct_ov006_021580b8_2*)((OBJSpriteSet::List*)((SpriteList_0205a254*)menu->pSpriteList_28_))->GetSprite(1));
            if (sprite != 0)
                sprite->flags_15_ |= 8;
            ((OBJSpriteSet::List*)((SpriteList_0205a330*)menu->pSpriteList_28_))->UpdateAll(menu->unknown_34c_);
            sprite = ((Struct_ov006_021580b8_2*)((OBJSpriteSet::List*)((SpriteList_0205a254*)menu->pSpriteList_28_))->GetSprite(1));
            if (sprite != 0)
            {
                sprite->drawX_4_ = 0xd7;
                sprite->drawY_6_ = 0x96;
            }
            ((OBJSpriteSet*)(menu->spriteSet_ac_))->DrawAll();
        }
        else
        {
            Struct_ov006_021580b8_2* savingSprite = ((Struct_ov006_021580b8_2*)((OBJSpriteSet::List*)((SpriteList_0205a254*)menu->pSpriteList_28_))->GetSprite(1));
            if (savingSprite != 0)
                savingSprite->flags_15_ &= ~8;
        }
        if (menu->messageId_37e_ < 0)
        {
            if (menu->unknown_18_ != 0 && IsYesNoWindowOpen_020e28dc((YesNoWindow_020e28dc*)menu->unknown_18_))
                DrawYesNoWindow_020e2794((YesNoWindow_020e2794_2*)menu->unknown_18_, menu->spriteSet_ac_);
            else
                DrawKrakPotMenuCursorSprite_ov006_021585c4(menu);
        }
        func_ov006_0215868c(menu);
        func_ov006_021587d0(menu);
        DrawKrakPotRecipeListButtons_ov006_02158914(menu);
        menu->isQuantityLowered_431_ = 0;
        menu->isQuantityRaised_430_ = 0;
    }
    if (menu->isResultShown_3b4_ != 0)
    {
        unsigned char state = menu->state_38f_;
        if (state != 8 && state != 11)
            return;
        short windowX;
        short windowY;
        func_020807c4(menu->unknown_14_, 0x12, &windowX, &windowY);
        Struct_ov006_021580b8* iconBackgroundMetatile = &menu->pMetatiles_24_[17];
        if (iconBackgroundMetatile != 0)
        {
            iconBackgroundMetatile->positionX_14_ = (windowX + 4) << 12;
            iconBackgroundMetatile->positionY_18_ = (windowY + 4) << 12;
            iconBackgroundMetatile->unknown_22_ = 0x32;
            iconBackgroundMetatile->unknown_26_ = 1;
            ((OBJSpriteSet*)(menu->spriteSet_ac_))->DrawMetatile((OBJSpriteSet::Metatile*)(iconBackgroundMetatile));
        }
        unsigned int subOAMBuffer = func_0203be4c(func_0203bd08());
        menu->unknown_3b8_.unknown_4c_ = 0;
        menu->unknown_3b8_.pOAMEntries_14_ = subOAMBuffer + 0x1b8;
        menu->unknown_3b8_.unknown_44_ = 0x37;
        SetOBJSPRSpriteScale_02076988((int*)&menu->unknown_3b8_, 0x1000, 0x1000);
        DrawOBJSPRSprite_02075db0((Struct_02075db0*)&menu->unknown_3b8_, windowX + 8, windowY + 8);
    }
}
