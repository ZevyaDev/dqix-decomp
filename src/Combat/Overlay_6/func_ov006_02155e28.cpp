#include "Combat/MenuNodeChain.h"
#if defined(jpn)
#define R(j,u) (j)
#define func_0207f914 func_02080654
#define data_ov006_0215ff54 data_ov006_021612b8
#define data_ov006_0215ff64 data_ov006_021612c8
#define data_ov006_021600af data_ov006_0216140f
#define data_ov006_021600c4 data_ov006_02161424
#define data_ov006_021600d7 data_ov006_02161437
#define data_ov006_021600f7 data_ov006_02161454
#define data_ov006_0216010b data_ov006_02161468
#define data_ov006_02160125 data_ov006_02161482
#define data_ov006_0216013d data_ov006_0216149a
#define data_ov006_02160156 data_ov006_021614b3
#define data_ov006_02160172 data_ov006_021614cf
#define data_ov006_0216018b data_ov006_021614e8
#define data_ov006_02160190 data_ov006_021614ed
#define data_ov006_02160195 data_ov006_021614f2
#define data_ov006_0216019a data_ov006_021614f7
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "GameState/GameState.h"
#include "World/Object3D.h"
#include "Resource/GameResources.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"
#include "Graphics/TextureArena.h"
#include "Resource/PAC.h"
#include "NitroSDK/Graphics3D/Graphics3D.h"

extern "C" void __clear(void* arg0, int arg1);
extern "C" int sprintf(char* arg0, const char* arg1, ...);

struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;

struct BGLayer_02020cb8 {
    unsigned char unknown_0_[0x1c];
    unsigned char isSubScreen_1c_0_ : 4;
    unsigned char bgIndex_1c_4_ : 4;
    unsigned char unknown_1d_[3];
};
struct BGLayer_0204b12c;
struct BGLayer_02020cb8_5;
struct BGLayer_0204b010;

struct TextWindow_0204c7a8 {
    int unknown_0_;
    struct BGLayer_02020cb8* unknown_4_;
    unsigned char unknown_8_[0xe0 - 8];
};
extern "C" void InitTextWindow_0204c684(void* textWindow);
extern "C" void SetTextWindowBuffers_0204c7a8(struct TextWindow_0204c7a8* window, SafeAllocator* allocator, int characterData, unsigned int screenDataSize);

struct TextWindow_0207f7f0_2;
struct Struct_0207f914;
#if defined(jpn)
extern "C" void func_0207f914(struct Struct_0207f914* arg0, int arg1, int arg2);
#else
extern "C" void func_0207f914(struct Struct_0207f914* arg0, int arg1, int arg2, int arg3);
#endif
extern "C" int UpdateMenuLayoutLoad_0207f9f4(void* menuLayout);
extern "C" void SetMenuLayoutWindowArray_0207f7f0(struct MenuLayout_0207f7f0* menuLayout, struct TextWindow_0207f7f0_2* windows, int windowCount);

struct Struct_ov006_02155e28 {
    short unknown_0_;
    unsigned char unknown_2_[0x14];
    unsigned char unknown_16_0_ : 1;
    unsigned char unknown_17_;
};
struct Struct_ov006_02155e28_2 {
    unsigned char unknown_0_[8];
    struct Struct_ov006_02155e28* unknown_8_;
    unsigned char unknown_c_[8];
    unsigned short unknown_14_;
};
extern "C" void func_ov023_021e20c0(void* arg0);
extern "C" void LoadLayout_ov023_021e20f0(void* layout, void* allocator, void* fileData, unsigned int fileSize);

struct Struct_ov003_0217d53c_4 {
    unsigned char unknown_0_[0xb3c];
    int unknown_b3c_;
};
extern "C" void* GetZone3D_02012fe4(void);
static inline struct Struct_ov003_0217d53c_4* inline_ov003_0216e714_2(void* arg0) {
    return (struct Struct_ov003_0217d53c_4*)((char*)arg0 + R(0x1860,0x1840));
}

extern "C" char* GetResources_0200fb8c(int* gameState);
extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);
struct TextureVRAMArea_0203d028;
struct Struct_02040774_2;
extern "C" void SetObject3DPosition_020407b4(struct Struct_02040774_2* object, int x, int y, int z);
struct Struct_02059cfc_2;
struct Struct_02059cfc_3;
extern "C" void SetObject3DPositionFromVector_02059f38(struct Struct_02059cfc_2* object, struct Struct_02059cfc_3* position);
extern "C" void func_ov006_021542f4(void* arg0);
struct Struct_ov006_0215426c;
extern "C" void func_ov006_0215426c(struct Struct_ov006_0215426c* arg0);
extern "C" void ColorEffect_ConfigureAlphaBlend(unsigned int* reg, int planeA, int planeB, int evA, int evB);
struct Struct_020dbf18 {
    unsigned char unknown_0_[0x10];
    int unknown_10_;
};
extern "C" void func_020dbf18(struct Struct_020dbf18* arg0, int arg1, int arg2, int arg3, int arg4);

struct Struct_ov006_0215ff54 { unsigned char unknown_0_[3]; };
struct Struct_ov006_0215ff64 { signed char unknown_0_[8]; };

extern const char data_ov006_021600af[];
extern struct Struct_ov006_0215ff54 data_ov006_0215ff54;
extern const char data_ov006_021600c4[];
extern const char data_ov006_021600d7[];
extern const char data_ov006_021600f0[];
extern const char data_ov006_021600f7[];
extern struct Struct_ov006_0215ff64 data_ov006_0215ff64;
extern const char data_ov006_0216010b[];
extern const char data_ov006_02160125[];
extern const char data_ov006_0216013d[];
extern const char data_ov006_02160156[];
extern const char data_ov006_02160172[];
extern const char data_ov006_02160080[];
extern int data_ov006_02160380[3];
extern int data_ov006_02160380_dup[3];
extern const char data_ov006_0216018b[];
extern const char data_ov006_02160190[];
extern const char data_ov006_02160195[];
extern const char data_ov006_0216019a[];

struct Struct_ov006_02155e28_3 {
    unsigned char unknown_0_[0x40];
    int unknown_40_;
    unsigned char unknown_44_[8];
    short unknown_4c_;
    unsigned char unknown_4e_[2];
    unsigned char unknown_50_;
    unsigned char unknown_51_[3];
};

struct Struct_ov006_02155e28_4 {
#if !defined(jpn)
    unsigned char unknown_0_[0x180];
#endif
    SafeAllocator* unknown_180_;
    unsigned char unknown_184_[8];
    SafeAllocator unknown_18c_;
    int unknown_1a0_;
    int unknown_1a4_;
    unsigned char unknown_1a8_[0x20];
    struct Struct_ov006_02155e28_2* unknown_1c8_;
    struct BGLayer_02020cb8* unknown_1cc_;
    struct TextWindow_0204c7a8* unknown_1d0_;
    struct MenuLayout_0207f7f0* unknown_1d4_;
    unsigned char unknown_1d8_[8];
    int unknown_1e0_;
    struct Struct_ov006_02155e28_3 unknown_1e4_;
    Object3D unknown_238_[5];
    unsigned char unknown_594_[0x5cc - 0x594];
    unsigned char unknown_5cc_[0xad4 - 0x5cc];
    int unknown_ad4_;
    int unknown_ad8_;
    unsigned char unknown_adc_;
    unsigned char unknown_add_;
    unsigned char unknown_ade_[4];
    unsigned short unknown_ae2_;
    unsigned char unknown_ae4_[R(0x121c,0x12a0) - 0xae4];
    struct Struct_020dbf18 unknown_12a0_;
};

static inline SafeAllocator* inline_ov000_02166804(GameResources* arg0, int arg1) {
    return &arg0->allocator_array_38[arg1];
}

// USA: func_ov006_02155e28
extern "C" ARM void func_ov006_02155e28(struct Struct_ov006_02155e28_4* arg0) {
    BackgroundLoader* var0 = BackgroundLoader::GetInstance();
    unsigned char var1 = arg0->unknown_add_;

    if (var1 == 0) {
        ((OBJSpriteSet*)((char*)&arg0->unknown_1e4_))->Reset();
        arg0->unknown_1e4_.unknown_50_ = 0;
        arg0->unknown_1e4_.unknown_40_ = arg0->unknown_1e0_;
        arg0->unknown_1e4_.unknown_4c_ = 0x11;
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_021600af, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 1) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var2;
        void* var3;
        unsigned int var4;
        int var5;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var3, &var4);
        int var6 = GetNumFilesInPAC((const void*)((struct PacEntry_02020cb8_4*)var3));
        SafeAllocator* var7 = arg0->unknown_180_;
        var7->Reset();
        for (int var8 = 0; var8 < var6; var8++) {
            void* var9 = GetFileInPACByIndex((void*)((struct PacEntry_02020aec*)var3), var8, (const char**)(&var2), (unsigned int*)(&var5));
            if (var9 != NULL) {
                ((OBJSpriteSet*)(&arg0->unknown_1e4_))->LoadFromNitroFile((void*)(var9), var5, (SafeAllocator*)(var7));
            }
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
    } else if (var1 == 2) {
        volatile unsigned short* var10 = (volatile unsigned short*)0x400000a;
        var10[0] = (var10[0] & 0x43) | 0x1d00;
        var10[1] = (var10[1] & 0x43) | 0x1e00;
        var10[2] = (var10[2] & 0x43) | 0x1f08;
        SafeAllocator* var11 = &arg0->unknown_180_[2];
        var11->Reset();
        struct Struct_ov006_0215ff54 var12 = data_ov006_0215ff54;
        for (unsigned char var13 = 0; var13 < 2; var13++) {
            struct BGLayer_02020cb8* var14 = &arg0->unknown_1cc_[var13];
            ((BGLayer*)(var14))->Reset();
            var14->isSubScreen_1c_0_ = 0;
            var14->bgIndex_1c_4_ = var13 + 1;
            ((BGLayer*)((unsigned char*)var14))->ConfigureTextMode(0);
            ((BGLayer*)(var14))->SetPriority(var12.unknown_0_[var13]);
            ((BGLayer*)((struct BGLayer_0204b12c*)var14))->AllocateIndexBuffer((SafeAllocator*)(var11));
            ((BGLayer*)((struct BGLayer_02020cb8_5*)var14))->SetOffset(0, 0);
        }
        ((BGLayer*)((struct BGLayer_0204b010*)&arg0->unknown_1cc_[0]))->PrepareIndexBuffer((void*)(NULL));
        ((BGLayer*)((struct BGLayer_0204b010*)&arg0->unknown_1cc_[1]))->PrepareIndexBuffer((void*)(NULL));
        SafeAllocator* var15 = arg0->unknown_180_;
        var15[3].Reset();
        for (unsigned char var16 = 0; var16 < 1; var16++) {
            struct TextWindow_0204c7a8* var17 = &arg0->unknown_1d0_[var16];
            InitTextWindow_0204c684(var17);
            SetTextWindowBuffers_0204c7a8(var17, &var15[3], arg0->unknown_1a4_, 0x1c0);
            var17->unknown_4_ = arg0->unknown_1cc_;
        }
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_021600c4, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 3) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var18;
        void* var19;
        unsigned int var20;
        int var21;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var19, &var20);
        int var22 = GetNumFilesInPAC((const void*)((struct PacEntry_02020cb8_4*)var19));
        SafeAllocator* var23 = arg0->unknown_180_;
        for (int var24 = 0; var24 < var22; var24++) {
            void* var25 = GetFileInPACByIndex((void*)((struct PacEntry_02020aec*)var19), var24, (const char**)(&var18), (unsigned int*)(&var21));
            if (var25 != NULL) {
                ((BGLayer*)arg0->unknown_1cc_)->ProcessGraphicsFile((const void*)var25, (SafeAllocator*)(&var23[2]), var21);
            }
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
        arg0->unknown_ae2_ |= 1;
    } else if (var1 == 4) {
        volatile unsigned short* var26 = (volatile unsigned short*)0x4000008;
        var26[0] = (var26[0] & ~3) | 2;
        var26[1] = (var26[1] & ~3) | 0;
        var26[2] = (var26[2] & ~3) | 1;
        var26[3] = (var26[3] & ~3) | 3;
        SafeAllocator* var27 = arg0->unknown_180_;
        var27[4].Reset();
        ResetMenuLayout_0207f84c(arg0->unknown_1d4_);
        func_0207f914((struct Struct_0207f914*)arg0->unknown_1d4_, (int)&var27[4],
#if defined(jpn)
                                            (int)data_ov006_021600d7);
#else
                                            (int)data_ov006_021600d7, (int)data_ov006_021600f0);
#endif
        arg0->unknown_add_++;
    } else if (var1 == 5) {
        int var28 = UpdateMenuLayoutLoad_0207f9f4(arg0->unknown_1d4_);
        if (var28 == 0) {
            arg0->unknown_add_++;
        }
        if (var28 < 0) {
            arg0->unknown_adc_ = 2;
        }
    } else if (var1 == 6) {
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_021600f7, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 7) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var29;
        unsigned int var30;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var29, &var30);
        if (var29 != NULL) {
            SafeAllocator* var31 = arg0->unknown_180_;
            var31[1].Reset();
            func_ov023_021e20c0(arg0->unknown_1c8_);
            LoadLayout_ov023_021e20f0(arg0->unknown_1c8_, &var31[1], var29, var30);
            struct Struct_ov006_02155e28* var32;
            struct Struct_ov006_02155e28* var33 = arg0->unknown_1c8_->unknown_8_;
            if (var33 == NULL) {
                var32 = NULL;
            } else {
                unsigned short var34 = arg0->unknown_1c8_->unknown_14_;
                if (var34 == 0) {
                    var32 = NULL;
                } else {
                    for (unsigned short var35 = 0; var35 < var34; var35++) {
                        var32 = &var33[var35];
                        if (var32->unknown_0_ == 1) {
                            goto found;
                        }
                    }
                    var32 = NULL;
                }
            }
        found:
            if (var32 != NULL) {
                var32->unknown_16_0_ = 0;
            }
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
        if (arg0->unknown_ae2_ & 8) {
            arg0->unknown_add_ = 0x12;
        }
    } else if (var1 == 8) {
        int var36 = (signed char)inline_ov003_0216e714_2(GetZone3D_02012fe4())->unknown_b3c_;
        char var37[0x20];
        __clear(var37, 0x20);
        if (var36 < 1) {
            var36 = 1;
        }
        if (var36 > 6) {
            var36 = 6;
        }
        struct Struct_ov006_0215ff64 var38 = data_ov006_0215ff64;
        sprintf(var37, data_ov006_0216010b, var38.unknown_0_[var36]);
        arg0->unknown_ad4_ = var0->QueueLoadFile(var37, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 9) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var39;
        unsigned int var40;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var39, &var40);
        if (var39 != NULL) {
            GameResources* var41 = (GameResources*)GetResources_0200fb8c((int*)GameState::GetInstance());
            SafeAllocator* var42 = inline_ov000_02166804(var41, 0);
            var42->Reset();
            ((TextureArena*)((struct TextureVRAMArea_0203d028*)var41->unknown_2cc_))->Reset();
            ((TextureArena*)(var41->unknown_2cc_))->Restore();
            ObjectArchiveLoadInfo var43;
            var43.fileData = var39;
            var43.unk_8 = var40;
            var43.allocator = var42;
            var43.unk_10 = 1;
            arg0->unknown_238_[0].LoadFromCHRArchive(&var43);
            arg0->unknown_238_[0].MaybeSetBCFGAnimation(0, 0);
            ((TextureArena*)(var41->unknown_2cc_))->Save();
            SetObject3DPosition_020407b4((struct Struct_02040774_2*)&arg0->unknown_238_[0], -0x3800, -0xb3b, 0x60a3);
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
    } else if (var1 == 10) {
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_02160125, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 11) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var44;
        unsigned int var45;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var44, &var45);
        if (var44 != NULL) {
            GameResources* var46 = (GameResources*)GetResources_0200fb8c((int*)GameState::GetInstance());
            SafeAllocator* var47 = inline_ov000_02166804(var46, 0);
            ((TextureArena*)(var46->unknown_2cc_))->Restore();
            ObjectArchiveLoadInfo var48;
            var48.fileData = var44;
            var48.unk_8 = var45;
            var48.allocator = var47;
            var48.unk_10 = 1;
            arg0->unknown_238_[1].LoadFromCCHROrCMOTArchive(&var48, NULL);
            arg0->unknown_238_[1].MaybeSetBCFGAnimation(0, 0);
            ((TextureArena*)(var46->unknown_2cc_))->Save();
            arg0->unknown_238_[1].SetScale(0x10a, 0x10a, 0x10a);
            SetObject3DPosition_020407b4((struct Struct_02040774_2*)&arg0->unknown_238_[1], -0x41, -0xaac, 0x61f3);
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
    } else if (var1 == 12) {
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_0216013d, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 13) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var49;
        unsigned int var50;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var49, &var50);
        if (var49 != NULL) {
            GameResources* var51 = (GameResources*)GetResources_0200fb8c((int*)GameState::GetInstance());
            SafeAllocator* var52 = inline_ov000_02166804(var51, 0);
            ((TextureArena*)(var51->unknown_2cc_))->Restore();
            ObjectArchiveLoadInfo var53;
            var53.fileData = var49;
            var53.unk_8 = var50;
            var53.allocator = var52;
            var53.unk_10 = 1;
            arg0->unknown_238_[2].LoadFromCCHROrCMOTArchive(&var53, NULL);
            arg0->unknown_238_[2].MaybeSetBCFGAnimation(0, 0);
            ((TextureArena*)(var51->unknown_2cc_))->Save();
            arg0->unknown_238_[2].SetScale(0x10a, 0x10a, 0x10a);
            SetObject3DPositionFromVector_02059f38((struct Struct_02059cfc_2*)&arg0->unknown_238_[2], (struct Struct_02059cfc_3*)&arg0->unknown_238_[1].position_);
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
    } else if (var1 == 14) {
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_02160156, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 15) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        GameResources* var54 = GetGameResources();
        arg0->unknown_18c_.CreateTypeA(var54->allocator_array_38[0].Allocate(0x8000), 0x8000);
        arg0->unknown_18c_.Reset();
        ((TextureArena*)(var54->unknown_2cc_))->Restore();
        void* var55;
        unsigned int var56;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var55, &var56);
        if (var55 != NULL && arg0->unknown_18c_.GetSignedAllocator() != NULL) {
            arg0->unknown_238_[3].Initialize();
            ObjectArchiveLoadInfo var57;
            var57.fileData = var55;
            var57.unk_8 = var56;
            var57.allocator = &arg0->unknown_18c_;
            var57.unk_10 = 1;
            arg0->unknown_238_[3].LoadFromCHRArchive(&var57);
            arg0->unknown_238_[3].SetScale(&arg0->unknown_238_[1].GetScale());
            SetObject3DPositionFromVector_02059f38((struct Struct_02059cfc_2*)&arg0->unknown_238_[3], (struct Struct_02059cfc_3*)&arg0->unknown_238_[1].position_);
            arg0->unknown_238_[3].StopCurrentAnimation();
        }
        ((TextureArena*)(var54->unknown_2cc_))->Save();
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
    } else if (var1 == 16) {
        arg0->unknown_ad4_ = var0->QueueLoadFile(data_ov006_02160172, NULL);
        arg0->unknown_add_++;
    } else if (var1 == 17) {
        if (var0->GetTaskStatus(arg0->unknown_ad4_) == 0) return;
        void* var58;
        unsigned int var59;
        var0->GetLoadedFileByID(arg0->unknown_ad4_, &var58, &var59);
        if (var58 != NULL) {
            GameResources* var60 = (GameResources*)GetResources_0200fb8c((int*)GameState::GetInstance());
            SafeAllocator* var61 = inline_ov000_02166804(var60, 0);
            ((TextureArena*)(var60->unknown_2cc_))->Restore();
            ObjectArchiveLoadInfo var62;
            var62.fileData = var58;
            var62.unk_8 = var59;
            var62.allocator = var61;
            var62.unk_10 = 1;
            Object3D* var63 = &arg0->unknown_238_[4];
            var63->LoadFromCCHROrCMOTArchive(&var62, NULL);
            var63->MaybeSetBCFGAnimation(0, 0);
            ((TextureArena*)(var60->unknown_2cc_))->Save();
            var63->SetScale(0x10a, 0x10a, 0x10a);
            SetObject3DPositionFromVector_02059f38((struct Struct_02059cfc_2*)var63, (struct Struct_02059cfc_3*)&arg0->unknown_238_[1].position_);
            var63->StopCurrentAnimation();
            var63->MaybeSetRegularAnimation(data_ov006_02160080, 9);
            var63->DisableFlag(0x1000);
            for (int var64 = 0; var64 < 3; var64++) {
                data_ov006_02160380[var64] = -1;
            }
            Model3D* var65 = arg0->unknown_238_[4].pModel_;
            if (var65 != NULL) {
                data_ov006_02160380_dup[0] = var65->GetBoneIndex(data_ov006_0216018b);
                data_ov006_02160380_dup[1] = var65->GetBoneIndex(data_ov006_02160190);
                data_ov006_02160380_dup[2] = var65->GetBoneIndex(data_ov006_02160195);
                Nitro3DRenderContext* var66;
                if (!var65->unknown_flags_a8_0_) {
                    var66 = NULL;
                } else {
                    var66 = &var65->renderContext_;
                }
                if (var66 != NULL) {
                    Nitro3D_SetRenderHook(var66, (void (*)(Nitro3DRenderCommandHandler*))func_ov006_0215426c, 0, 6, 3);
                }
            }
        }
        var0->RemoveTask(arg0->unknown_ad4_);
        arg0->unknown_ad4_ = -1;
        arg0->unknown_add_++;
    } else if (var1 == 18) {
        arg0->unknown_238_[1].StopCurrentAnimation();
        arg0->unknown_238_[2].StopCurrentAnimation();
        arg0->unknown_238_[1].MaybeSetBCFGAnimation(0, 0);
        arg0->unknown_238_[2].MaybeSetBCFGAnimation(0, 0);
        GameState* var67 = GameState::GetInstance();
        arg0->unknown_1a0_ = GetFollowCamera_020100f8((char*)var67);
        func_ov006_021542f4(arg0->unknown_5cc_);
        SetCamera_020100c4(var67, (int)arg0->unknown_5cc_);
        struct MenuLayout_0207f7f0* var68 = arg0->unknown_1d4_;
        var68->pBGLayers_2c_ = arg0->unknown_1cc_;
        var68->bgLayerCount_38_ = 2;
        SetMenuLayoutWindowArray_0207f7f0(arg0->unknown_1d4_, (struct TextWindow_0207f7f0_2*)arg0->unknown_1d0_, 1);
        arg0->unknown_1d4_->windowBGIndex_3a_ = 1;
        volatile unsigned int* var69 = (volatile unsigned int*)0x4000000;
        *var69 = (*var69 & ~0x1f00) | 0x1f00;
        ColorEffect_ConfigureAlphaBlend((unsigned int*)0x4000050, 4, 1, 10, 6);
        arg0->unknown_ae2_ = arg0->unknown_ae2_ | 0x1000;
        arg0->unknown_ae2_ = arg0->unknown_ae2_ & ~0x40;
        GameResources* var70 = (GameResources*)GetResources_0200fb8c((int*)var67);
        func_020dbf18(&arg0->unknown_12a0_, (int)data_ov006_0216019a, (int)&arg0->unknown_180_[5],
                          (int)var70->unknown_2cc_, 0x18);
        arg0->unknown_add_++;
    } else if (var1 == 19) {
        if (arg0->unknown_12a0_.unknown_10_ == 2) {
            arg0->unknown_adc_ = 1;
            arg0->unknown_add_ = 0;
        }
    }
}
