#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include <std_library_functions.h>
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Graphics/OBJSpriteSet.h"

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
    void* pShownRecipe_1b4_;
    void* pRequestedRecipe_1b8_;
    int unknown_1bc_;
    void* pRecipeState_1c0_;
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

extern "C" void InitItemInfoPanel_ov023_021dc134(Struct_ov006_02154614_2* panel, short itemId, signed char isEmbedded);
extern "C" void ResetItemSprite_ov006_0215479c(Struct_ov006_02156e54* itemSprite);
extern "C" void InitEffectLoader_020dbd9c(EffectLoader_020dbd9c* effectLoader);

// USA: InitKrakPotMainScreen_ov006_02154614
extern "C" ARM void InitKrakPotMainScreen_ov006_02154614(Struct_ov006_02154614* krakPotMainScreen) {
#if !defined(jpn)
    memset(krakPotMainScreen->unknown_0_, 0, sizeof(krakPotMainScreen->unknown_0_));
#endif
    krakPotMainScreen->unknown_180_ = 0;
    krakPotMainScreen->pItemDataAllocator_184_ = 0;
    krakPotMainScreen->pNextItemDataAllocator_188_ = 0;
    krakPotMainScreen->unknown_1a0_ = 0;
    krakPotMainScreen->pIngredientHeldCounts_1a8_ = 0;
    krakPotMainScreen->pItemNames_1ac_ = 0;
    krakPotMainScreen->pStringList_1b0_ = 0;
    krakPotMainScreen->pShownRecipe_1b4_ = 0;
    krakPotMainScreen->pRequestedRecipe_1b8_ = 0;
    krakPotMainScreen->unknown_1bc_ = 0;
    krakPotMainScreen->pRecipeState_1c0_ = 0;
    krakPotMainScreen->unknown_1c4_ = 0;
    krakPotMainScreen->unknown_1c8_ = 0;
    krakPotMainScreen->unknown_1cc_ = 0;
    krakPotMainScreen->unknown_1d0_ = 0;
    krakPotMainScreen->unknown_1d4_ = 0;
    krakPotMainScreen->pShownItemData_1d8_ = 0;
    krakPotMainScreen->pLoadedItemData_1dc_ = 0;
    krakPotMainScreen->unknown_1e0_ = 0;
    krakPotMainScreen->unknown_1284_ = 0;
    krakPotMainScreen->unknown_1280_ = 0;
    InitItemInfoPanel_ov023_021dc134(&krakPotMainScreen->itemInfoPanel_ae4_, -1, 1);
    krakPotMainScreen->itemInfoPanel_ae4_.flags_774_ |= 0x10 | 0x200;
    ((OBJSpriteSet*)(krakPotMainScreen->unknown_1e4_))->Reset();
    krakPotMainScreen->unknown_238_.Initialize();
    krakPotMainScreen->potObject_2e4_.Initialize();
    krakPotMainScreen->unknown_390_.Initialize();
    krakPotMainScreen->effectObject_43c_.Initialize();
    krakPotMainScreen->itemPositionObject_4e8_.Initialize();
    memset(krakPotMainScreen->unknown_594_, 0, sizeof(krakPotMainScreen->unknown_594_));
    krakPotMainScreen->unknown_18c_.ResetAllocatorPointer();
    for (unsigned char i = 0; i < 4; i++) {
        ResetItemSprite_ov006_0215479c(&krakPotMainScreen->itemSprites_894_[i]);
        krakPotMainScreen->unknown_a84_[i].ResetAllocatorPointer();
    }
    krakPotMainScreen->loadTaskId_ad4_ = -1;
    krakPotMainScreen->bgLoadTaskId_ad8_ = -1;
    krakPotMainScreen->unknown_adc_ = 0;
    krakPotMainScreen->unknown_add_ = 0;
    krakPotMainScreen->itemInfoLoadStep_ade_ = 0;
    krakPotMainScreen->bgLoadStep_adf_ = 0;
    krakPotMainScreen->unknown_ae0_ = 0;
    krakPotMainScreen->flags_ae2_ = 0;
    krakPotMainScreen->ingredientCount_12bb_ = 0;
    krakPotMainScreen->ingredientId_12b8_ = 0;
    krakPotMainScreen->itemCategory_12ba_ = 0;
    krakPotMainScreen->alchemiracleEffectStep_12bc_ = 0;
    InitEffectLoader_020dbd9c(&krakPotMainScreen->unknown_12a0_);
    krakPotMainScreen->unknown_12bd_ = 0;
}
