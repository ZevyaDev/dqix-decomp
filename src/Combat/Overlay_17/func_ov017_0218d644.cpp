#if defined(jpn)
enum { Enum_ov017_0218d644_17560 = 0x41e8 };
#else
enum { Enum_ov017_0218d644_17560 = 0x4498 };
#endif

#include <globaldefs.h>
#include "Resource/GameResources.h"
#include "std_library_functions.h"

extern "C" void SetVector3fixComponents_ov017_0218cbcc(int* vec, int x, int y, int z);
struct Struct_020dbfa4;
extern "C" void PlayLoadedEffect_020dbfa4(struct Struct_020dbfa4* effectLoader, int effectParams);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);

extern int gSoundEffectManager_02108760;
extern char gMiniMedalEffectAnimationName_ov017_021d739f;

struct Struct_ov017_0218d644 {
    char animName_0_[0x10];
    unsigned char animationFlags_10_;
    unsigned char isFixedView_11_0_:1, isViewRelative_11_1_:1, isClipped_11_2_:1, isLoopDisabled_11_3_:1, isLifetimeOverridden_11_4_:1, isKeptAlive_11_5_:1, isWrappedWithShip_11_6_:1, isWrappedWithStarflight_11_7_:1;
    short startDelay_12_;
    short parentObjectIndex_14_, parentBoneIndex_16_, lifetime_18_, soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    int velocityX_20_, velocityY_24_, velocityZ_28_;
    int position_2c_[3];
    int rotationX_38_, rotationY_3c_, rotationZ_40_;
    int scaleX_44_, scaleY_48_, scaleZ_4c_;
};

// USA: PlayMiniMedalEffect_ov017_0218d644
extern "C" ARM void PlayMiniMedalEffect_ov017_0218d644(GameResources* gameResources, void* position, int startDelay) {
    struct Struct_020dbfa4* effectLoader = *(struct Struct_020dbfa4**)((char*)gameResources + Enum_ov017_0218d644_17560);

    struct Struct_ov017_0218d644 effectParams;
    effectParams.animName_0_[0] = 0;
    effectParams.animationFlags_10_ = 1;
    effectParams.isFixedView_11_0_ = 0;
    effectParams.isViewRelative_11_1_ = 0;
    effectParams.isClipped_11_2_ = 1;
    effectParams.isLoopDisabled_11_3_ = 0;
    effectParams.isLifetimeOverridden_11_4_ = 0;
    effectParams.isKeptAlive_11_5_ = 0;
    effectParams.isWrappedWithShip_11_6_ = 0;
    effectParams.isWrappedWithStarflight_11_7_ = 0;
    effectParams.parentObjectIndex_14_ = -1;
    effectParams.parentBoneIndex_16_ = -1;
    effectParams.lifetime_18_ = -1;
    effectParams.soundEffectIndex_1a_ = -1;
    effectParams.soundEffectTime_1c_ = -0x1000;
    effectParams.velocityX_20_ = 0;
    effectParams.velocityY_24_ = 0;
    effectParams.velocityZ_28_ = 0;
    effectParams.position_2c_[0] = 0;
    effectParams.position_2c_[1] = 0;
    effectParams.position_2c_[2] = 0;
    effectParams.rotationX_38_ = 0;
    effectParams.rotationY_3c_ = 0;
    effectParams.rotationZ_40_ = 0;
    effectParams.scaleX_44_ = 0x1000;
    effectParams.scaleY_48_ = 0x1000;
    effectParams.scaleZ_4c_ = 0x1000;
    effectParams.isClipped_11_2_ = 0;
    effectParams.startDelay_12_ = (short)startDelay;
    strcpy(effectParams.animName_0_, &gMiniMedalEffectAnimationName_ov017_021d739f);

    effectParams.scaleX_44_ = 0x10a;
    effectParams.scaleY_48_ = 0x10a;
    effectParams.scaleZ_4c_ = 0x10a;

    int* coordinates = (int*)position;
    SetVector3fixComponents_ov017_0218cbcc(effectParams.position_2c_, coordinates[0], coordinates[1], coordinates[2]);
    PlayLoadedEffect_020dbfa4(effectLoader, (int)&effectParams);
    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x5f, 0);
}
