#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021abba8_340 = 0x148 };
#else
enum { Enum_ov017_021abba8_340 = 0x154 };
#endif

#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"
#include "NitroSDK/OverlayId.h"
#include "World/Object3D.h"
#include "Resource/Brightness.h"
#include "Graphics/TextureArena.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif



struct Struct_02018300_3;
struct Queue_02038598_5;
struct TextureVRAMArea_0203d028;
struct GameState_02010834;
struct MenuTask_0206f81c_2;
struct Struct_0206f81c_3;
struct Struct_0206f81c_4;
struct Struct_0206f81c_5;
struct Queue_0201bdac_2;
struct QueueNode_0201bdac;

struct Struct_ov017_021abba8_2 {
    unsigned char animName_0_;
    unsigned char unknown_1_[0xf];
    unsigned char animationFlags_10_;
    unsigned char isFixedView_11_0_ : 1;
    unsigned char isViewRelative_11_1_ : 1;
    unsigned char isClipped_11_2_ : 1;
    unsigned char unknown_11_3_ : 1;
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
    int velocityX_20_;
    int velocityY_24_;
    int velocityZ_28_;
    Vector3i position_2c_;
    int rotationX_38_;
    int rotationY_3c_;
    int rotationZ_40_;
    Vector3i scale_44_;
};

struct Struct_ov017_021abba8 {
    char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[6];
    unsigned char unknown_8_;
    char unknown_9_;
    short unknown_a_;
    unsigned char unknown_c_;
    unsigned char unknown_d_;
    char unknown_e_[2];
    SafeAllocator unknown_10_;
    int unknown_24_;
};

extern "C" void* func_0202ae18(void);
extern "C" void* GetEffectManager_02057924(void);
extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3* object, int standStill);
extern "C" int IsTypeInQueue_02046b60(Queue_02038598_5* queue, int type);
extern "C" void func_ov017_021ac2a8(void* arg0);
extern "C" void RemoveFromQueue_02046a8c(void* queue, void* node);
extern "C" int IsQueueEmpty_02046b08(void** queue);
extern "C" int GetFontLoader_02094a00(void);
extern "C" void CancelFontLoad_02094ab0(int loader);
extern "C" void ReleaseFileTablesForSpace_020a0cc4(unsigned int neededSize);
extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" int AddEffectResource_02057e6c(void* effectManager, int effectId, SafeAllocator* allocator, void* fileData, unsigned int fileSize, TextureVRAMArea_0203d028* textureVRAMArea);
extern "C" void GetOwnPartyMemberObjectIndices_02010834(GameState_02010834* gameState, int protagonistObjectIndex, int* outMemberObjectIndices, int* outMemberCount);
extern "C" int IsNotLocalWirelessGuest_0202c508(void* wireless);
extern "C" void PlayEffect_02057fb4(void* effectManager, int effectId, void* params);
extern "C" void LoadExtraSoundSet_0205ebc0(void* manager, int soundSetToLoad, int soundSet);
extern "C" void PlayExtraSoundEffect_0205ebfc(void* manager, int soundEffectIndex, int handle);
void SetBrightness(GameResources* resources, int brightness, int duration);
int IsBrightnessTransitionActive(GameResources* resources);
extern "C" void func_ov017_02197528(void);
extern "C" void EnablePlayerControl_020397c0(void* object);
extern "C" void UnloadExtraSoundSet_0205ebec(void* manager);
extern "C" void* func_0205ec34(void);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
extern "C" int func_02011b50(void* arg0, int arg1);
extern "C" void ResetMenuTask_ov017_021b2174(unsigned char* node);
extern "C" void SetMenuTaskFileName_ov017_021b2ba0(MenuTask_0206f81c_2* menuTask, char* fileName);
extern "C" void SetMenuTaskSetupFunction_ov017_021b2bd0(void* menuTask, int setupFunction, int overlayId);
extern "C" void func_ov017_021b2bf4(Struct_0206f81c_3* arg0, unsigned int arg1);
extern "C" void func_ov017_021b2c0c(Struct_0206f81c_4* arg0, unsigned int arg1);
extern "C" void SetMenuTaskScreenResetOnClose_ov017_021b2bdc(Struct_0206f81c_5* menuTask, unsigned int isScreenReset);
extern "C" void AppendToQueue_020469b4(Queue_0201bdac_2* queue, QueueNode_0201bdac* node);
extern "C" void func_ov004_021689d8(SafeAllocator* arg0, void* arg1);

extern char data_ov017_021d78da;
extern char gRealmOfTheMightyMenuFileName_ov017_021d78f1;
extern char gSoundEffectManager_02108760;
extern AllocatorUnion gMainHeap_02114e20;

// USA: func_ov017_021abba8
extern "C" ARM void func_ov017_021abba8(Struct_ov017_021abba8* arg0, Queue_02038598_5* arg1) {
    GameState* var0 = GameState::GetInstance();
    void* var1 = func_0202ae18();
    GameResources* var2 = GetGameResources();
    GameObject* var3 = var0->GetUnknownGameObject();
    void* var4 = GetEffectManager_02057924();
    BackgroundLoader* var5 = BackgroundLoader::GetInstance();
    int var6 = var0->GetTickCount();

    if (arg0->unknown_8_ == 0) {
        DisablePlayerControl_020397cc((Struct_02018300_3*)var3, 1);
        if (IsTypeInQueue_02046b60(arg1, 0x4e)) {
            arg0->unknown_1_ = 1;
            func_ov017_021ac2a8(arg0);
            if (IsTypeInQueue_02046b60(arg1, 3)) {
                RemoveFromQueue_02046a8c(arg1, var2->unknown_ptr_array_36fc[4]);
            }
        } else if (IsQueueEmpty_02046b08((void**)var2->unknown_ptr_array_36fc[1])) {
            SetFlags00(var2, 0x10);
            CancelFontLoad_02094ab0(GetFontLoader_02094a00());
            ReleaseFileTablesForSpace_020a0cc4(0x2800);
            arg0->unknown_24_ = var5->QueueLoadFile(&data_ov017_021d78da, NULL);
            arg0->unknown_8_++;
        }
    } else if (arg0->unknown_8_ == 1) {
        if (var5->GetTaskStatus(arg0->unknown_24_) != 0) {
            if (var5->GetDetailedTaskStatus(arg0->unknown_24_) != 2) {
                var5->RemoveTask(arg0->unknown_24_);
                arg0->unknown_1_ = 1;
            }
            unsigned int var7;
            void* var8;
            var5->GetLoadedFileByID(arg0->unknown_24_, &var8, &var7);
            arg0->unknown_10_.CreateTypeA(AllocateRoundedSize_02012d88(&gMainHeap_02114e20, 0x2800), 0x2800);
            arg0->unknown_10_.Reset();
            TextureVRAMArea_0203d028* var9 = (TextureVRAMArea_0203d028*)(*(char**)((char*)var0->GetUnknownGameObject() + Enum_ov017_021abba8_340) + 0x568);
            ((TextureArena*)(var9))->Reset();
            void* var10 = arg0->unknown_10_.Allocate(var7);
            memcpy(var10, var8, var7);
            AddEffectResource_02057e6c(var4, 5, &arg0->unknown_10_, var10, var7, var9);
            var5->RemoveTask(arg0->unknown_24_);
            arg0->unknown_8_++;
        }
    } else if (arg0->unknown_8_ == 2) {
        int var11 = 0;
        int var12[5];
        Struct_ov017_021abba8_2 var13[5];
        if (arg0->unknown_c_ != 0) {
            GetOwnPartyMemberObjectIndices_02010834((GameState_02010834*)var0, var3->obj3D_.unknown_4_, var12, &var11);
            for (int var14 = 0; var14 < var11; var14++) {
                arg0->unknown_d_ |= 1 << var12[var14];
            }
            if (var0->GetGameObjectByIndex(0xce) && IsNotLocalWirelessGuest_0202c508(var1)) {
                var12[var11] = 0xce;
                arg0->unknown_d_ |= 0x10;
                var11++;
            }
        } else {
            for (int var15 = 0; var15 < 5; var15++) {
                if (arg0->unknown_d_ & (1 << var15)) {
                    if (var15 != 4) {
                        var12[var11] = var15;
                    } else {
                        var12[var11] = 0xce;
                    }
                    var11++;
                }
            }
        }
        for (int var16 = 0; var16 < var11; var16++) {
            GameObject* var17 = var0->GetGameObjectByIndex(var12[var16]);
            if (var17) {
                var13[var16].animName_0_ = 0;
                var13[var16].animationFlags_10_ = 1;
                var13[var16].startDelay_12_ = 0;
                var13[var16].parentObjectIndex_14_ = -1;
                var13[var16].parentBoneIndex_16_ = -1;
                var13[var16].lifetime_18_ = -1;
                var13[var16].soundEffectIndex_1a_ = -1;
                var13[var16].soundEffectTime_1c_ = -0x1000;
                var13[var16].velocityX_20_ = 0;
                var13[var16].velocityY_24_ = 0;
                var13[var16].velocityZ_28_ = 0;
                var13[var16].position_2c_.x = 0;
                var13[var16].position_2c_.y = 0;
                var13[var16].position_2c_.z = 0;
                var13[var16].rotationX_38_ = 0;
                var13[var16].rotationY_3c_ = 0;
                var13[var16].rotationZ_40_ = 0;
                var13[var16].scale_44_.x = 0x1000;
                var13[var16].scale_44_.y = 0x1000;
                var13[var16].scale_44_.z = 0x1000;
                var13[var16].isFixedView_11_0_ = 0;
                var13[var16].isViewRelative_11_1_ = 0;
                var13[var16].isClipped_11_2_ = 1;
                var13[var16].unknown_11_3_ = 0;
                var13[var16].unknown_11_4_ = 0;
                var13[var16].unknown_11_5_ = 0;
                var13[var16].unknown_11_6_ = 0;
                var13[var16].unknown_11_7_ = 0;
                var13[var16].position_2c_ = var17->obj3D_.position_;
                var13[var16].scale_44_ = var17->obj3D_.GetScale();
                PlayEffect_02057fb4(var4, 5, &var13[var16]);
            }
        }
        arg0->unknown_8_++;
    } else if (arg0->unknown_8_ == 3) {
        arg0->unknown_a_ += var6;
        if (arg0->unknown_a_ > 8) {
            LoadExtraSoundSet_0205ebc0(&gSoundEffectManager_02108760, 0xb1, 0xb1);
            PlayExtraSoundEffect_0205ebfc(&gSoundEffectManager_02108760, 0, 0);
            arg0->unknown_8_++;
        }
    } else if (arg0->unknown_8_ == 4) {
        arg0->unknown_a_ += var6;
        if (arg0->unknown_a_ > 0x32) {
            for (int var18 = 0; var18 < 5; var18++) {
                if (arg0->unknown_d_ & (1 << var18)) {
                    GameObject* var19 = var0->GetGameObjectByIndex(var18 != 4 ? var18 : 0xce);
                    if (var19) {
                        var19->obj3D_.EnableFlag(1);
                    }
                }
            }
            arg0->unknown_8_++;
        }
    } else if (arg0->unknown_8_ == 5) {
        arg0->unknown_a_ += var6;
        if (arg0->unknown_a_ > 0x6e) {
            SetBrightness(var2, -0x10, 0x1e);
            arg0->unknown_8_++;
        }
    } else if (arg0->unknown_8_ == 6) {
        arg0->unknown_a_ += var6;
        if (arg0->unknown_a_ > 0xaa && !IsBrightnessTransitionActive(var2)) {
            for (int var20 = 0; var20 < 5; var20++) {
                if (arg0->unknown_d_ & (1 << var20)) {
                    GameObject* var21 = var0->GetGameObjectByIndex(var20 != 4 ? var20 : 0xce);
                    if (var21) {
                        var21->obj3D_.DisableFlag(1);
                    }
                }
            }
            ClearFlags00(var2, 0x10);
            func_ov017_02197528();
            arg0->unknown_1_ = 1;
            EnablePlayerControl_020397c0(var3);
            func_ov017_021ac2a8(arg0);
            UnloadExtraSoundSet_0205ebec(&gSoundEffectManager_02108760);
            if (IsNotLocalWirelessGuest_0202c508(var1)) {
                unsigned char* var22 = (unsigned char*)func_0205ec34();
                SetFlag_0206df6c(var22, var22 + 0x8c, 0x113d, 1);
            }
            if (func_02011b50(var0, 1) && arg0->unknown_c_ != 0) {
                Queue_0201bdac_2* var23;
                unsigned char* var24 = (unsigned char*)var2->unknown_ptr_array_3afc[0x14];
                var23 = (Queue_0201bdac_2*)var2->unknown_ptr_array_36fc[0];
                ResetMenuTask_ov017_021b2174(var24);
                SetMenuTaskFileName_ov017_021b2ba0((MenuTask_0206f81c_2*)var24, &gRealmOfTheMightyMenuFileName_ov017_021d78f1);
                SetMenuTaskSetupFunction_ov017_021b2bd0(var24, (int)func_ov004_021689d8, OVERLAY_ID(4));
                func_ov017_021b2bf4((Struct_0206f81c_3*)var24, 1);
                func_ov017_021b2c0c((Struct_0206f81c_4*)var24, 1);
                SetMenuTaskScreenResetOnClose_ov017_021b2bdc((Struct_0206f81c_5*)var24, 0);
                AppendToQueue_020469b4(var23, (QueueNode_0201bdac*)var24);
            }
        }
    }
}
