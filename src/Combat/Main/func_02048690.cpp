#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" void UpdateCombatant_020489e8(void* combatant);
struct Struct_02010604;
extern "C" void SetMotion_02033b88(Struct_02010604*, int);
extern "C" void* GetEffectManager_02057924(void);
extern "C" void PlayEffect_02057fb4(void*, int, void*);

struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern unsigned char gSoundEffectManager_02108760;

struct Struct_02048690 {
    unsigned char animName_0_;
    unsigned char unknown_1_[0xf];
    unsigned char animationFlags_10_;
    unsigned char unknown_11_0_ : 1;
    unsigned char unknown_11_1_ : 1;
    unsigned char isClipped_11_2_ : 1;
    unsigned char isLoopDisabled_11_3_ : 1;
    unsigned char unknown_11_4_ : 1;
    unsigned char unknown_11_5_ : 1;
    unsigned char unknown_11_6_ : 1;
    unsigned char unknown_11_7_ : 1;
    short startDelay_12_;
    short parentObjectIndex_14_;
    short parentBoneIndex_16_;
    short lifetime_18_;
    short soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    short unknown_1e_;
    int velocityX_20_; int velocityY_24_; int velocityZ_28_; int positionX_2c_; int positionY_30_;
    int positionZ_34_; int rotationX_38_; int rotationY_3c_; int rotationZ_40_;
    int scaleX_44_; int scaleY_48_; int scaleZ_4c_;
};

struct Struct_02048690_2 {
    char unknown_0_[0xe0];
    unsigned char unknown_e0_0_ : 3;
    unsigned char isFadeOutPending_e0_3_ : 1;
    char unknown_e1_[0x183 - 0xe1];
    unsigned char motionCountdown_183_;
    char unknown_184_[0x18e - 0x184];
};

// USA: UpdateBattleEnemy_02048690
extern "C" ARM void UpdateBattleEnemy_02048690(void* enemy) {
    struct Struct_02048690_2* battleEnemy = (struct Struct_02048690_2*)enemy;

    UpdateCombatant_020489e8(battleEnemy);

    if (battleEnemy->motionCountdown_183_ != 0) {
        battleEnemy->motionCountdown_183_--;
        if (battleEnemy->motionCountdown_183_ == 0) {
            SetMotion_02033b88((Struct_02010604*)battleEnemy, 5);
        }
    }

    if (battleEnemy->isFadeOutPending_e0_3_ == 0) return;

    void* effectManager = GetEffectManager_02057924();
    ((Object3D*)battleEnemy)->TransitionInheritedAlpha(0, 0x1f4);

    int shadowScaleExcess = *(short*)((char*)battleEnemy + 0x100 + 0x8e) - 0x1000;
    int effectScale = (int)(((long long)shadowScaleExcess * 0x800 + 0x800) >> 12);
    effectScale = effectScale + 0x1000;
    effectScale = (int)(((long long)effectScale * 0x10a + 0x800) >> 12);

    struct Struct_02048690 effectParams;
    effectParams.animName_0_ = 0;
    effectParams.animationFlags_10_ = 1;
    effectParams.startDelay_12_ = 0;
    effectParams.parentObjectIndex_14_ = -1;
    effectParams.parentBoneIndex_16_ = -1;
    effectParams.lifetime_18_ = -1;
    effectParams.soundEffectIndex_1a_ = -1;
    effectParams.soundEffectTime_1c_ = -0x1000;
    effectParams.velocityX_20_ = 0;
    effectParams.velocityY_24_ = 0;
    effectParams.velocityZ_28_ = 0;
    effectParams.positionX_2c_ = 0;
    effectParams.positionY_30_ = 0;
    effectParams.positionZ_34_ = 0;
    effectParams.rotationX_38_ = 0;
    effectParams.rotationY_3c_ = 0;
    effectParams.rotationZ_40_ = 0;
    effectParams.scaleX_44_ = 0x1000;
    effectParams.scaleY_48_ = 0x1000;
    effectParams.scaleZ_4c_ = 0x1000;
    effectParams.unknown_11_0_ = 0;
    effectParams.unknown_11_1_ = 0;
    effectParams.isClipped_11_2_ = 1;
    effectParams.isLoopDisabled_11_3_ = 0;
    effectParams.unknown_11_4_ = 0;
    effectParams.unknown_11_5_ = 0;
    effectParams.unknown_11_6_ = 0;
    effectParams.unknown_11_7_ = 0;

    const Vector3fix& shadowPosition =((Object3D*)battleEnemy)->MaybeGetShadowSource();
    effectParams.positionX_2c_ = shadowPosition.x;
    effectParams.positionY_30_ = shadowPosition.y;
    effectParams.positionZ_34_ = shadowPosition.z;
    effectParams.scaleX_44_ = effectScale;
    effectParams.scaleY_48_ = effectScale;
    effectParams.scaleZ_4c_ = effectScale;

    PlayEffect_02057fb4(effectManager, 2, &effectParams);
    PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 0x32, 0);

    battleEnemy->isFadeOutPending_e0_3_ = 0;
}
