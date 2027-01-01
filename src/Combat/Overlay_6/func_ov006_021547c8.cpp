#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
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
    char unknown_0_[R(0x6f0,0x774)];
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

extern "C" void ReleaseItemInfoPanel_ov023_021dc354(Struct_ov006_02154614_2* panel);
extern "C" void ResetItemSprites_ov006_02156e54(Struct_ov006_02154614* krakPotMainScreen);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);
extern "C" void ResetEffectLoader_020dbebc(void* effectLoader);
extern "C" void InitKrakPotMainScreen_ov006_02154614(Struct_ov006_02154614* krakPotMainScreen);

// USA: ReleaseKrakPotMainScreen_ov006_021547c8
extern "C" ARM void ReleaseKrakPotMainScreen_ov006_021547c8(Struct_ov006_02154614* krakPotMainScreen) {
    ReleaseItemInfoPanel_ov023_021dc354(&krakPotMainScreen->itemInfoPanel_ae4_);
    ResetItemSprites_ov006_02156e54(krakPotMainScreen);
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    if (krakPotMainScreen->loadTaskId_ad4_ >= 0) {
        backgroundLoader->RemoveTask(krakPotMainScreen->loadTaskId_ad4_);
        krakPotMainScreen->loadTaskId_ad4_ = -1;
    }
    if (krakPotMainScreen->bgLoadTaskId_ad8_ >= 0) {
        backgroundLoader->RemoveTask(krakPotMainScreen->bgLoadTaskId_ad8_);
        krakPotMainScreen->bgLoadTaskId_ad8_ = -1;
    }
    if (krakPotMainScreen->unknown_18c_.GetSignedAllocator() != 0)
        krakPotMainScreen->unknown_18c_.Destroy();
    SafeAllocator* allocators[7] = {0};
    allocators[0] = krakPotMainScreen->pItemDataAllocator_184_;
    allocators[1] = krakPotMainScreen->pNextItemDataAllocator_188_;
    allocators[2] = krakPotMainScreen->pItemDataAllocator_184_;
    allocators[3] = krakPotMainScreen->pNextItemDataAllocator_188_;
    allocators[4] = krakPotMainScreen->unknown_1280_;
    allocators[5] = krakPotMainScreen->unknown_1284_;
    for (unsigned char i = 0; allocators[i] != 0; i++) {
        if (allocators[i]->GetSignedAllocator() != 0)
            allocators[i]->Destroy();
    }
    for (unsigned char i = 0; i < 6; i++) {
        if (krakPotMainScreen->unknown_180_[i].GetSignedAllocator() != 0)
            krakPotMainScreen->unknown_180_[i].Destroy();
    }
    for (unsigned char i = 0; i < 4; i++) {
        if (krakPotMainScreen->unknown_a84_[i].GetSignedAllocator() != 0)
            krakPotMainScreen->unknown_a84_[i].Destroy();
    }
    if (krakPotMainScreen->unknown_1a0_ != 0) {
        GameState* gameState = GameState::GetInstance();
        SetCamera_020100c4(gameState, (int)krakPotMainScreen->unknown_1a0_);
        krakPotMainScreen->unknown_1a0_ = 0;
    }
    if (!(krakPotMainScreen->flags_ae2_ & 8)) {
        krakPotMainScreen->unknown_238_.Destroy();
        krakPotMainScreen->potObject_2e4_.Destroy();
        krakPotMainScreen->unknown_390_.Destroy();
        krakPotMainScreen->effectObject_43c_.Destroy();
        krakPotMainScreen->itemPositionObject_4e8_.Destroy();
    }
    ResetEffectLoader_020dbebc(&krakPotMainScreen->unknown_12a0_);
    InitKrakPotMainScreen_ov006_02154614(krakPotMainScreen);
}
