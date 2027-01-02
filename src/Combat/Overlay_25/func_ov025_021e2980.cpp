#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Graphics/LightingManager.h"

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_ov025_021e2980 {
    unsigned char unknown_0_[8];
    const char* pAnimationName_8_;
    unsigned short unknown_c_;
    unsigned char selector_e_;
    unsigned char suppressFlags_f_;
};
struct Struct_ov025_021e2980_2 {
    unsigned short unknown_0_;
    unsigned char unknown_2_[8];
    unsigned char unknown_a_;
};
struct Struct_ov025_021e2980_3 {
    Object3D obj3D_0_;
    unsigned char unknown_ac_[0x12];
    unsigned char motion_be_;
};
struct Struct_ov025_021ef988_4 {
#if defined(jpn)
    unsigned char unknown_0_[0xc];
#else
    unsigned char unknown1_0_[0x1c];
#endif

    unsigned int flags_1c_;
};
struct Struct_ov025_021e2980_4 {
#if defined(jpn)
    unsigned char unknown_0_[0x71c4];
#else
    unsigned char unknown1_0_[0x6fd4];
#endif

    unsigned char hasLightingFadeStarted_6fd4_;
};
struct Struct_0204a438;
struct Struct_0202df68;
struct Combatant_02048c90;
struct Struct_02010604;
struct SoundEffectManager_02108760;
extern Struct_ov025_021ef988_4 data_ov025_021ef988;
extern char gMagicAnimationName_ov025_021ef7d9[];
extern char gMagicVariantAnimationName_ov025_021ef7df[];
extern char gMagicInAnimationName_ov025_021ef7e6[];
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" int GetCameraClassFlags_0202e09c(int);
extern "C" Object3D* GetBoneCameraObject_0204a438(Struct_0204a438*);
extern "C" void SetCameraFieldOfView_0202e9a4(Struct_0202df68*, int);
extern "C" void UpdateBoneCamera_0204a170(int);
extern "C" int CollectObjectIndicesBySelector_ov000_021820bc(void*, int, int, int);
extern "C" void ClearCombatantPath_02048c90(Combatant_02048c90*);
extern "C" void StopCombatantSidestep_02049ae4(unsigned char*);
extern "C" void SetMotion_02033b88(Struct_02010604*, int);
extern "C" Struct_ov025_021e2980_4* GetBattleScene_ov000_02160130();
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);

// USA: RunBACTSetAnimationCommand_ov025_021e2980
extern "C" ARM int RunBACTSetAnimationCommand_ov025_021e2980(Struct_ov025_021e2980* command, Struct_ov025_021e2980_2* action, int motionQueue, void* battle) {
    GameState* gameState = GameState::GetInstance();
    if (command->selector_e_ == 0x19) {
        void* camera = func_020100bc(gameState);
        if (GetCameraClassFlags_0202e09c((int)camera) & 0x10) {
            Object3D* cameraObject = GetBoneCameraObject_0204a438((Struct_0204a438*)camera);
            if (cameraObject) {
                SetCameraFieldOfView_0202e9a4((Struct_0202df68*)camera, 0xf000);
                cameraObject->MaybeSetRegularAnimation(command->pAnimationName_8_, command->unknown_c_);
                UpdateBoneCamera_0204a170((int)camera);
                data_ov025_021ef988.flags_1c_ |= 8;
            }
        }
    } else {
        int objectIndices[8];
        int objectCount = CollectObjectIndicesBySelector_ov000_021820bc(battle, (int)action, command->selector_e_, (int)objectIndices);
        if (!objectCount) return 1;
        for (int i = 0; i < objectCount; i++) {
            Struct_ov025_021e2980_3* combatant = (Struct_ov025_021e2980_3*)gameState->GetGameObjectByIndex(objectIndices[i]);
            if (!combatant) continue;
            if (combatant->obj3D_0_.unknown_0_ & 0x80) {
                ClearCombatantPath_02048c90((Combatant_02048c90*)combatant);
                StopCombatantSidestep_02049ae4((unsigned char*)combatant);
                int motion = combatant->motion_be_;
                if (motion != 0 && motion != 4 && motion != 6)
                    SetMotion_02033b88((Struct_02010604*)combatant, 0);
            }
            combatant->obj3D_0_.SetAnimationPlaybackSpeed(0x1000, 0);
            combatant->obj3D_0_.SkipAnimationTransition();
            if (!combatant->obj3D_0_.MaybeSetRegularAnimation(command->pAnimationName_8_, command->unknown_c_) &&
                strcmp(command->pAnimationName_8_, gMagicAnimationName_ov025_021ef7d9) == 0) {
                if (!combatant->obj3D_0_.MaybeSetRegularAnimation(gMagicVariantAnimationName_ov025_021ef7df, command->unknown_c_))
                    combatant->obj3D_0_.MaybeSetRegularAnimation(gMagicInAnimationName_ov025_021ef7e6, command->unknown_c_);
            }
        }
        LightingManager* lightingManager = LightingManager::GetInstance();
        if (!(command->suppressFlags_f_ & 2) && action->unknown_0_ != 1 && action->unknown_0_ != 2 && action->unknown_0_ != 0xdb) {
            Struct_ov025_021e2980_4* battleScene = GetBattleScene_ov000_02160130();
            if (!battleScene->hasLightingFadeStarted_6fd4_) {
                lightingManager->BeginFade(0x999, 300);
                battleScene->hasLightingFadeStarted_6fd4_ = 1;
            }
        }
        const char* animationName = command->pAnimationName_8_;
        if (strcmp(animationName, gMagicInAnimationName_ov025_021ef7e6) == 0 ||
            strcmp(animationName, gMagicAnimationName_ov025_021ef7d9) == 0 ||
            strcmp(animationName, gMagicVariantAnimationName_ov025_021ef7df) == 0) {
            if (!(command->suppressFlags_f_ & 1)) {
                if (action->unknown_a_ & 1) PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x66, 0);
                else PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 0x64, 0);
            }
            lightingManager->BeginFade(0x4cc, 1000);
            data_ov025_021ef988.flags_1c_ |= 0x200;
        } else {
            data_ov025_021ef988.flags_1c_ |= 1;
        }
    }
    data_ov025_021ef988.flags_1c_ |= 4;
    return 1;
}
