#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"
#include "Graphics/OBJSpriteSet.h"
#include "Resource/PAC.h"

struct Struct_0208baec_2 { unsigned char unknown_0_[0xc]; int unknown_c_, unknown_10_, unknown_14_, unknown_18_; unsigned short unknown_1c_; unsigned short unknown_1e_; unsigned short unknown_20_; unsigned char unknown_22_; unsigned char unknown_23_[5]; };

struct Struct_0208cfcc { char unknown_0_[0x3c]; SafeAllocator unknown_3c_; };
struct Struct_0208cfcc_2 { char unknown_0_[0x40]; Struct_0208baec_2* unknown_40_; char unknown_44_[8]; unsigned short unknown_4c_; char unknown_4e_[2]; unsigned char unknown_50_; char unknown_51_[3]; };
struct QuestDisplay_02065990_2 {
    Struct_0208cfcc* unknown_0_;
    char unknown_4_[0x5c];
    Struct_0208cfcc_2 spriteSet_60_;
    Struct_0208baec_2* pMetatiles_b4_;
    char unknown_b8_[8];
    int unknown_c0_;
    int unknown_c4_;
    int shakePhase_c8_;
    float keyframeProgress_cc_;
    unsigned short elapsedTicks_d0_;
    short questNumber_d2_;
    unsigned char unknown_d4_;
    unsigned char subStep_d5_;
    unsigned char loadStep_d6_;
    unsigned char unknown_d7_;
    unsigned char keyframe_d8_;
    signed char countdown_d9_;
    unsigned short displayFlags_da_;
};
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;
#if defined(jpn)
extern char gQuestDisplaySpritePath_jpn_020f12cc[];
#endif
extern char gQuestDisplaySpritePath_020f11eb[];
extern char gQuestDisplaySpriteFileName_020f11fe[];
extern char gSoundEffectManager_02108760[];
void SetSubBrightness(GameResources*, int, int);
extern "C" void ReloadQuestDisplay_0208bf28(QuestDisplay_02065990_2*, int, unsigned char);
int IsSubBrightnessTransitionActive(GameResources*);
extern "C" void LoadExtraSoundSet_0205eb54(void*, int, int);
extern "C" void PlayExtraSoundEffect_0205eb90(void*, int, int);
extern "C" void UnloadExtraSoundSet_0205eb80(void*);

static inline int inline_0208cfcc(QuestDisplay_02065990_2* arg0) { return (arg0->displayFlags_da_ & 0x100) == 0; }

// USA: func_0208cfcc
extern "C" ARM void func_0208cfcc(QuestDisplay_02065990_2* arg0) {
    Struct_0208cfcc* var0;
    BackgroundLoader* var1;
    GameResources* var2 = GetGameResources();
    var1 = BackgroundLoader::GetInstance();
    if (arg0->subStep_d5_ == 0) {
        int var3 = inline_0208cfcc(arg0) == 0;
        unsigned int var4 = 300;
        if (var3) var4 = 150;
        if (arg0->elapsedTicks_d0_ < var4) arg0->elapsedTicks_d0_ += GameState::GetInstance()->GetTickCount();
        else if (var3) {
            SetSubBrightness(var2, -4, 4);
#if defined(jpn)
            arg0->unknown_c0_ = var1->QueueLoadFile(gQuestDisplaySpritePath_jpn_020f12cc, 0);
#else
            arg0->unknown_c0_ = var1->QueueLoadFileInGP2(gQuestDisplaySpritePath_020f11eb, gQuestDisplaySpriteFileName_020f11fe, 0);
#endif
            arg0->subStep_d5_++;
        } else {
            ReloadQuestDisplay_0208bf28(arg0, arg0->questNumber_d2_, 0);
            arg0->displayFlags_da_ |= 4;
            arg0->shakePhase_c8_ = 0;
            arg0->unknown_d7_ = 0;
            arg0->subStep_d5_ = 2;
        }
    } else if (arg0->subStep_d5_ == 1) {
        if (var1->GetTaskStatus(arg0->unknown_c0_)) {
            var0 = arg0->unknown_0_;
            var0->unknown_3c_.Reset();
            void* var5;
            void* var6;
            unsigned int var7;
            var1->GetLoadedFileByID(arg0->unknown_c0_, &var6, &var7);
            int var8 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var6));
            ((OBJSpriteSet*)((char*)&arg0->spriteSet_60_))->Reset();
            arg0->spriteSet_60_.unknown_50_ = 1;
            arg0->spriteSet_60_.unknown_40_ = arg0->pMetatiles_b4_;
            arg0->spriteSet_60_.unknown_4c_ = 3;
            for (int var9 = 0; var9 < var8; var9++) {
                int var10;
                void* var11 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var6), var9, (const char**)(&var5), (unsigned int*)(&var10));
                ((OBJSpriteSet*)(&arg0->spriteSet_60_))->LoadFromNitroFile((void*)(var11), var10, (SafeAllocator*)(&var0->unknown_3c_));
            }
            ((OBJSpriteSet*)(&arg0->spriteSet_60_))->AssignOBJIndices((OBJSpriteSet::Metatile*)((char*)arg0->pMetatiles_b4_), 3, 64);
            var1->RemoveTask(arg0->unknown_c0_);
            arg0->unknown_c0_ = -1;
            arg0->displayFlags_da_ |= 4;
            arg0->shakePhase_c8_ = 0;
            arg0->unknown_d7_ = 0;
            arg0->subStep_d5_++;
        }
    } else if (arg0->subStep_d5_ == 2) {
        if (!IsSubBrightnessTransitionActive(GetGameResources())) {
            ((OBJSpriteSet*)((int)&arg0->spriteSet_60_))->SetMetatileTransformFlags((OBJSpriteSet::Metatile*)((char*)&arg0->pMetatiles_b4_[0]), 1, 1);
            ((OBJSpriteSet*)((int)&arg0->spriteSet_60_))->SetMetatileTransformFlags((OBJSpriteSet::Metatile*)((char*)&arg0->pMetatiles_b4_[1]), 1, 1);
            arg0->keyframe_d8_ = 0;
            arg0->keyframeProgress_cc_ = 0;
            arg0->displayFlags_da_ &= ~1;
            arg0->subStep_d5_++;
        }
    } else if (arg0->subStep_d5_ == 3) {
        arg0->displayFlags_da_ |= 8;
        if (arg0->keyframeProgress_cc_ < 1.0f) arg0->keyframeProgress_cc_ += 0.2f;
        else {
            arg0->keyframeProgress_cc_ = 1.0f;
            LoadExtraSoundSet_0205eb54(gSoundEffectManager_02108760, 110, 110);
            PlayExtraSoundEffect_0205eb90(gSoundEffectManager_02108760, 0, 0);
            arg0->subStep_d5_++;
            arg0->countdown_d9_ = 30;
        }
    } else if (arg0->subStep_d5_ == 4) {
        arg0->displayFlags_da_ |= 128;
        arg0->subStep_d5_++;
    } else if (arg0->subStep_d5_ == 5) {
        if (!(arg0->displayFlags_da_ & 128)) {
            arg0->keyframeProgress_cc_ += 0.2f;
            if (1.0f < arg0->keyframeProgress_cc_) {
                arg0->keyframeProgress_cc_ = 1.0f;
                arg0->subStep_d5_++;
            }
        }
    } else if (arg0->subStep_d5_ == 6 && arg0->countdown_d9_ == 0) {
        UnloadExtraSoundSet_0205eb80(gSoundEffectManager_02108760);
        arg0->unknown_d4_ = 1;
        arg0->subStep_d5_ = 0;
    }
}
