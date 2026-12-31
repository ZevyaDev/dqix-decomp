#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov006_02155630_1908 = 0x6f0 };
#else
enum { Enum_ov006_02155630_1908 = 0x774 };
#endif

#include <std_library_functions.h>
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

struct EffectLoader_020dbd9c {
    char unknown_0_[0x10];
    int loadState_10_;
    unsigned char isPlaying_14_;
};

struct Struct_ov006_02154614_2 {
    char unknown_0_[Enum_ov006_02155630_1908];
    unsigned short flags_774_;
    char unknown_776_[0x7];
    signed char loadedSpriteSet_77d_;
    char unknown_77e_[0x1d];
    unsigned char unknown_79b_0_ : 1;
    unsigned char isShown_79b_1_ : 1;
};

struct Struct_ov006_02156e54 {
    char unknown_0_[0x7c];
};

struct Struct_ov006_021537d0 {
    short recipeId_0_;
};

struct Struct_ov006_021555b0 {
    short unknown_0_;
    unsigned short isMade_2_0_ : 1;
    unsigned short isKnown_2_1_ : 1;
    unsigned short unknown_2_2_ : 14;
};

struct Struct_ov006_02154614 {
#if !defined(jpn)
    char unknown_0_[3][0x80];
#endif
    SafeAllocator* unknown_180_;
    SafeAllocator* pItemDataAllocator_184_;
    SafeAllocator* pNextItemDataAllocator_188_;
    SafeAllocator unknown_18c_;
    void* unknown_1a0_;
    void* unknown_1a4_;
    unsigned char* pIngredientHeldCounts_1a8_;
    void* pItemNames_1ac_;
    void* pStringList_1b0_;
    Struct_ov006_021537d0* pShownRecipe_1b4_;
    Struct_ov006_021537d0* pRequestedRecipe_1b8_;
    int unknown_1bc_;
    Struct_ov006_021555b0* pRecipeState_1c0_;
    unsigned char* unknown_1c4_;
    void* unknown_1c8_;
    void* unknown_1cc_;
    void* unknown_1d0_;
    void* unknown_1d4_;
    void* pShownItemData_1d8_;
    void* pLoadedItemData_1dc_;
    void* unknown_1e0_;
    char unknown_1e4_[0x54];
    Object3D unknown_238_;
    Object3D potObject_2e4_;
    Object3D unknown_390_;
    Object3D effectObject_43c_;
    Object3D itemPositionObject_4e8_;
    char unknown_594_[0x38];
    char unknown_5cc_[0x2c8];
    Struct_ov006_02156e54 itemSprites_894_[4];
    SafeAllocator unknown_a84_[4];
    int loadTaskId_ad4_;
    int bgLoadTaskId_ad8_;
    unsigned char unknown_adc_;
    unsigned char unknown_add_;
    unsigned char itemInfoLoadStep_ade_;
    unsigned char bgLoadStep_adf_;
    unsigned char unknown_ae0_;
    unsigned char animationStep_ae1_;
    unsigned short flags_ae2_;
    Struct_ov006_02154614_2 itemInfoPanel_ae4_;
    SafeAllocator* unknown_1280_;
    SafeAllocator* unknown_1284_;
    char itemTable_1288_[0x18];
    EffectLoader_020dbd9c unknown_12a0_;
    short ingredientId_12b8_;
    signed char itemCategory_12ba_;
    unsigned char ingredientCount_12bb_;
    unsigned char alchemiracleEffectStep_12bc_;
    unsigned char unknown_12bd_;
};

extern "C" void CancelItemInfoLoads_ov006_02155508(Struct_ov006_02154614* krakPotMainScreen);
extern "C" void RequestItemInfoPanelSpriteSet_ov023_021dd4cc(Struct_ov006_02154614_2* panel, signed char spriteSet);

// USA: StartKrakPotRecipeInfoLoad_ov006_02155630
extern "C" ARM void StartKrakPotRecipeInfoLoad_ov006_02155630(Struct_ov006_02154614* krakPotMainScreen, Struct_ov006_021537d0* recipe, Struct_ov006_021555b0* recipeState, unsigned char* ingredientHeldCounts) {
    if (recipe == 0 || recipeState == 0) {
        CancelItemInfoLoads_ov006_02155508(krakPotMainScreen);
        return;
    }
    if (recipeState != 0 && !recipeState->isKnown_2_1_) {
        CancelItemInfoLoads_ov006_02155508(krakPotMainScreen);
        return;
    }
    RequestItemInfoPanelSpriteSet_ov023_021dd4cc(&krakPotMainScreen->itemInfoPanel_ae4_, 1);
    krakPotMainScreen->ingredientId_12b8_ = 0;
    BackgroundLoader* loader = BackgroundLoader::GetInstance();
    if (krakPotMainScreen->loadTaskId_ad4_ >= 0) {
        loader->RemoveTask(krakPotMainScreen->loadTaskId_ad4_);
        krakPotMainScreen->loadTaskId_ad4_ = -1;
    }
    krakPotMainScreen->loadTaskId_ad4_ = -1;
    krakPotMainScreen->itemInfoLoadStep_ade_ = 0;
    krakPotMainScreen->pRequestedRecipe_1b8_ = recipe;
    krakPotMainScreen->pRecipeState_1c0_ = recipeState;
    krakPotMainScreen->pIngredientHeldCounts_1a8_ = ingredientHeldCounts;
    krakPotMainScreen->flags_ae2_ = (krakPotMainScreen->flags_ae2_ | 2) & ~1;
    if (krakPotMainScreen->bgLoadTaskId_ad8_ >= 0) {
        loader->RemoveTask(krakPotMainScreen->bgLoadTaskId_ad8_);
        krakPotMainScreen->bgLoadTaskId_ad8_ = -1;
    }
    krakPotMainScreen->bgLoadTaskId_ad8_ = -1;
    krakPotMainScreen->bgLoadStep_adf_ = 0;
}
