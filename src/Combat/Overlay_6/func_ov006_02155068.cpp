#include <globaldefs.h>

#include <std_library_functions.h>
#include "Memory/SafeAllocator.h"
#include "World/Object3D.h"
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

struct EffectLoader_020dbd9c {
    char unknown_0_[0x10];
    int loadState_10_;
    unsigned char isPlaying_14_;
};

struct Struct_ov006_02154614_2 {
    char unknown_0_[0x774];
    unsigned short flags_774_;
    char unknown_776_[0x7];
    signed char unknown_77d_;
    char unknown_77e_[0x1d];
    unsigned char unknown_79b_0_ : 1;
    unsigned char unknown_79b_1_ : 1;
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
    Object3D unknown_2e4_;
    Object3D unknown_390_;
    Object3D unknown_43c_;
    Object3D unknown_4e8_;
    char unknown_594_[0x38];
    char unknown_5cc_[0x2c8];
    Struct_ov006_02156e54 unknown_894_[4];
    SafeAllocator unknown_a84_[4];
    int loadTaskId_ad4_;
    int unknown_ad8_;
    unsigned char unknown_adc_;
    unsigned char unknown_add_;
    unsigned char itemInfoLoadStep_ade_;
    unsigned char unknown_adf_;
    unsigned char unknown_ae0_;
    unsigned char unknown_ae1_;
    unsigned short flags_ae2_;
    Struct_ov006_02154614_2 itemInfoPanel_ae4_;
    SafeAllocator* unknown_1280_;
    SafeAllocator* unknown_1284_;
    char itemTable_1288_[0x18];
    EffectLoader_020dbd9c unknown_12a0_;
    short ingredientId_12b8_;
    signed char itemCategory_12ba_;
    unsigned char unknown_12bb_;
    unsigned char unknown_12bc_;
    unsigned char unknown_12bd_;
};

extern "C" void* GetResources_0200fb8c(int* gameState);
extern "C" void LoadExtraSoundSet_0205ebc0(void* manager, int soundSetToLoad, int soundSet);
extern "C" void PlayExtraSoundEffect_0205ebfc(void* manager, int soundEffectIndex, int handle);
extern "C" void UnloadExtraSoundSet_0205ebec(void* manager);

extern char gSoundEffectManager_02108760[];
extern char data_ov006_02160080[];
extern char data_ov006_02160087[];
extern char data_ov006_02160089[];
extern char gAlchemyAnimationName_ov006_0216008b[];
extern char data_ov006_02160092[];
extern char data_ov006_02160094[];
extern char gAlchemyOutAnimationName_ov006_02160096[];
extern char data_ov006_0216009e[];
extern char gJoyAnimationName_ov006_021600a0[];
extern char gStandAnimationName_ov006_021600a9[];

// USA: func_ov006_02155068
extern "C" ARM void func_ov006_02155068(Struct_ov006_02154614* arg0) {
    unsigned int* var0 = (unsigned int*)GetResources_0200fb8c((int*)GameState::GetInstance());
    unsigned short var1 = arg0->flags_ae2_;
    if (var1 & 0x2000) {
        SetFlags04((GameResources*)var0, 0x2000);
        arg0->unknown_4e8_.MaybeSetRegularAnimation(data_ov006_02160080, 9);
        arg0->unknown_4e8_.EnableFlag(0x1000);
        return;
    }
    if (var1 & 0x80) {
        if (arg0->unknown_ae1_ == 0) {
            LoadExtraSoundSet_0205ebc0(gSoundEffectManager_02108760, 0x7a, 0x7a);
            PlayExtraSoundEffect_0205ebfc(gSoundEffectManager_02108760, 0, 0);
            arg0->unknown_2e4_.MaybeSetRegularAnimation(data_ov006_02160080, 1);
            arg0->unknown_43c_.MaybeSetRegularAnimation(data_ov006_02160087, 1);
            arg0->unknown_4e8_.MaybeSetRegularAnimation(data_ov006_02160080, 9);
            arg0->unknown_4e8_.DisableFlag(0x1000);
        } else if (arg0->unknown_ae1_ >= 1 && arg0->unknown_2e4_.HasAnimationStopped()) {
            arg0->unknown_ae1_ = 0;
            arg0->flags_ae2_ &= ~0x80;
            arg0->unknown_43c_.MaybeSetRegularAnimation(data_ov006_02160089, 1);
            arg0->unknown_2e4_.MaybeSetRegularAnimation(gAlchemyAnimationName_ov006_0216008b, 0);
            arg0->unknown_4e8_.StopCurrentAnimation();
            return;
        }
        arg0->unknown_ae1_++;
        return;
    }
    if (var1 & 0x100) {
        if (!arg0->unknown_2e4_.HasAnimationReachedEnd())
            return;
        if (arg0->unknown_ae1_ == 0) {
            arg0->unknown_43c_.MaybeSetRegularAnimation(data_ov006_02160092, 0);
        } else if (arg0->unknown_ae1_ == 1) {
            arg0->unknown_43c_.MaybeSetRegularAnimation(data_ov006_02160094, 1);
        } else if (arg0->unknown_ae1_ == 2) {
            arg0->unknown_ae1_ = 0;
            arg0->unknown_2e4_.StopCurrentAnimation();
            arg0->unknown_2e4_.MaybeSetRegularAnimation(gAlchemyOutAnimationName_ov006_02160096, 1);
            arg0->unknown_43c_.MaybeSetRegularAnimation(data_ov006_0216009e, 0);
            arg0->unknown_4e8_.MaybeSetRegularAnimation(gAlchemyOutAnimationName_ov006_02160096, 1);
            arg0->flags_ae2_ &= ~0x100;
            return;
        }
        arg0->unknown_ae1_++;
        return;
    }
    if (var1 & 0x200) {
        arg0->flags_ae2_ = var1 | 0x800;
        if (!arg0->unknown_2e4_.HasAnimationStopped()) {
            arg0->unknown_ae1_++;
            return;
        }
        ClearFlags04((GameResources*)var0, 0x2000);
        UnloadExtraSoundSet_0205ebec(gSoundEffectManager_02108760);
        arg0->unknown_ae1_ = 0;
        arg0->unknown_2e4_.MaybeSetRegularAnimation(gJoyAnimationName_ov006_021600a0, 1);
        arg0->unknown_43c_.StopCurrentAnimation();
        arg0->flags_ae2_ &= ~0x200;
        return;
    }
    if (var1 & 0x400) {
        if (arg0->unknown_2e4_.HasAnimationStopped()) {
            arg0->unknown_ae1_ = 0;
            arg0->unknown_2e4_.MaybeSetRegularAnimation(gStandAnimationName_ov006_021600a9, 0);
            arg0->unknown_43c_.StopCurrentAnimation();
            arg0->flags_ae2_ &= ~0x400;
            return;
        }
        arg0->unknown_2e4_.MaybeSetRegularAnimation(gJoyAnimationName_ov006_021600a0, 1);
        return;
    }
    arg0->unknown_ae1_ = 0;
    arg0->unknown_2e4_.MaybeSetRegularAnimation(gStandAnimationName_ov006_021600a9, 0);
    arg0->unknown_43c_.StopCurrentAnimation();
}
