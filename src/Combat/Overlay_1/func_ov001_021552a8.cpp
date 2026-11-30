#include <globaldefs.h>
#include "World/Zone3D.h"
#include "World/Zone3DTypes.h"
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/GameResources.h"
#include "World/Object3D.h"
#include "std_library_functions.h"
#include "Graphics/OBJSpriteSet.h"
#include "Graphics/TextureArena.h"
#include "Resource/PAC.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif
#if defined(jpn)
#include "Filesystem/FileIO.h"
#endif



struct Sprite_02043368_2;
struct SpriteAnimationList_02043368;
struct QuestDisplay_0208b8c4;
struct NPCSpriteCache_0203d028_6;
struct PacEntry_02020cb8_4;
struct PacEntry_02020aec;
struct TextureVRAMArea_0203d028;
struct Struct_020213fc;

struct Struct_ov001_021552a8_3 {
    char unknown_0_[0x3c];
    void* unknown_3c_;
    Sprite_02043368_2* unknown_40_;
    char unknown_44_[8];
    unsigned short unknown_4c_;
    char unknown_4e_[2];
    unsigned char unknown_50_;
};

struct Struct_ov001_021552a8_4 {
    int unknown_0_;
    char unknown_4_[3];
    unsigned char unknown_7_;
    char unknown_8_[0x38];
    unsigned short unknown_40_;
    unsigned short unknown_42_;
    unsigned short unknown_44_;
    char unknown_46_[0x22];
};

struct Struct_ov001_021552a8 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[8];
    unsigned short unknown_a_;
    Struct_ov001_021552a8_4 unknown_c_;
    int unknown_74_;
#if !defined(jpn)
    int unknown_78_;
#endif
    SafeAllocator unknown_7c_;
    char unknown_90_[4];
    int unknown_94_;
    char unknown_98_[4];
    unsigned char unknown_9c_;
    char unknown_9d_[0x107 - 0x9d];
    unsigned char unknown_107_;
    char unknown_108_[8];
    int unknown_110_;
    char unknown_114_[0xc];
    void* unknown_120_;
    SafeAllocator unknown_124_;
    char unknown_138_[0x30];
    Struct_ov001_021552a8_3* unknown_168_;
    void* unknown_16c_;
    Sprite_02043368_2* unknown_170_;
};

struct Struct_ov001_021552a8_2 {
    char unknown_0_[0x45b];
    unsigned char unknown_45b_[0x20];
};

extern "C" char* GetFollowCamera_020100f8(char* gameState);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern "C" void SetMusicVolume_0209c2e0(void* manager, int volume, int fadeDuration);
extern "C" void EndEventTask_ov017_021bb27c(void* eventTask);
extern "C" void ResetQuestDisplay_0208b9a0(void* display, unsigned char arg1);
extern "C" char* GetMessageWindow_020421a0(void);
extern "C" void AllocateQuestDisplay_0208b8c4(QuestDisplay_0208b8c4* display, SafeAllocator* allocator);
extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" void* func_0203d004(void* arg0);
extern "C" void InitNPCSpriteCache_020401fc(NPCSpriteCache_0203d028_6* spriteCache, unsigned int slotCount, SafeAllocator* allocator);
extern "C" void func_ov001_0215a850(SafeAllocator* arg0);
extern "C" void func_ov001_0215a8dc(void);
extern "C" void func_ov001_021538d4(int arg0, void* arg1, SafeAllocator* arg2);
extern "C" void func_ov001_0215aa14(SafeAllocator* arg0);
extern "C" void func_ov001_0215aaa8(int arg0, int arg1);
extern "C" void func_ov001_0215acf8(int arg0, int arg1);
extern "C" int func_ov001_02153948(unsigned short arg0);
extern "C" Struct_ov001_021552a8_2* func_0205ec34(void);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);
extern "C" void* func_0202ae18(void);
extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" void* func_020d6c00(void);
extern "C" void func_02019568(void* arg0, int arg1);
extern "C" Object3D* GetWingsObject_ov017_021bdbc0(unsigned char* gameResources);
extern "C" void DisableCameraFollow_020a27a0(void* camera);
extern "C" void DisableCameraTurning_020a27b8(unsigned char* camera);
extern "C" void SetSubScreenFadeInHeld_020213fc(Struct_020213fc* subScreenDisplay, int isHeld);

extern AllocatorUnion gMainHeap_02114e20;
extern char gMusicManager_02109bf4;
#if defined(jpn)
extern const char data_ov001_021661d7[];
extern const char data_ov001_021661dc[];
#endif

static inline void inline_ov001_021552a8(Struct_ov001_021552a8_3* arg0, Sprite_02043368_2* arg1, unsigned short arg2) {
    arg0->unknown_40_ = arg1;
    arg0->unknown_4c_ = arg2;
}

// USA: func_ov001_021552a8
extern "C" ARM int func_ov001_021552a8(Struct_ov001_021552a8* arg0) {
    char* var0;
    GameState* var1 = GameState::GetInstance();
    GameResources* var2 = GetGameResources();
    BackgroundLoader* var3 = BackgroundLoader::GetInstance();
    char* var4 = GetFollowCamera_020100f8((char*)var1);
    GameObject* var5 = var1->GetUnknownGameObject();
    var0 = var2->unknown_2cc_;

    if (var3->GetTaskStatus(arg0->unknown_74_) == 0) {
        return arg0->unknown_a_;
    }
#if !defined(jpn)
    if (var3->GetTaskStatus(arg0->unknown_78_) == 0) {
        return arg0->unknown_a_;
    }
#endif
    if (arg0->unknown_c_.unknown_44_ & 0x200) {
        if (var3->GetTaskStatus(arg0->unknown_110_) == 0) {
            return arg0->unknown_a_;
        }
    }
#if defined(jpn)
    if (var3->GetDetailedTaskStatus(arg0->unknown_74_) != 2) {
#else
    if (var3->GetDetailedTaskStatus(arg0->unknown_74_) != 2 || var3->GetDetailedTaskStatus(arg0->unknown_78_) != 2) {
#endif
        SignedAllocatorHeader* var6 = arg0->unknown_7c_.GetSignedAllocator();
        arg0->unknown_7c_.Destroy();
        func_02012da4(&gMainHeap_02114e20, var6);
        var3->RemoveTask(arg0->unknown_74_);
#if !defined(jpn)
        var3->RemoveTask(arg0->unknown_78_);
#endif
        var3->RemoveTask(arg0->unknown_110_);
        SetMusicVolume_0209c2e0(&gMusicManager_02109bf4, arg0->unknown_94_, 0);
        EndEventTask_ov017_021bb27c(arg0);
        arg0->unknown_1_ = 1;
        return arg0->unknown_a_;
    }

    void* var7;
#if !defined(jpn)
    void* var8;
#endif
    unsigned int var9;
#if !defined(jpn)
    unsigned int var10;
#endif
    var3->GetLoadedFileByID(arg0->unknown_74_, &var7, &var9);
#if !defined(jpn)
    var3->GetLoadedFileByID(arg0->unknown_78_, &var8, &var10);
#endif

    if (arg0->unknown_c_.unknown_44_ & 2) {
        arg0->unknown_120_ = arg0->unknown_7c_.Allocate(0xe4);
        ResetQuestDisplay_0208b9a0(arg0->unknown_120_, 0);
        char* var11 = GetMessageWindow_020421a0();
        arg0->unknown_124_.CreateTypeA(arg0->unknown_7c_.Allocate(0xa000), 0xa000);
        arg0->unknown_124_.Reset();
        AllocateQuestDisplay_0208b8c4((QuestDisplay_0208b8c4*)arg0->unknown_120_, &arg0->unknown_124_);
#if defined(jpn)
        *(void**)(var11 + 0x4c) = arg0->unknown_120_;
#else
        *(void**)(var11 + 0x8c) = arg0->unknown_120_;
#endif
    }
    if ((arg0->unknown_c_.unknown_44_ & 1) || (arg0->unknown_c_.unknown_44_ & 4)) {
        InitNPCSpriteCache_020401fc((NPCSpriteCache_0203d028_6*)func_0203d004(GetNPCManager_0203cf4c()), 0xc, &arg0->unknown_7c_);
    }
    if (arg0->unknown_c_.unknown_44_ & 0x200) {
        arg0->unknown_7c_.GetMaxPossibleAllocation();
        arg0->unknown_170_ = (Sprite_02043368_2*)arg0->unknown_7c_.Allocate(0x230);
        arg0->unknown_168_ = (Struct_ov001_021552a8_3*)arg0->unknown_7c_.Allocate(0x54);
        arg0->unknown_16c_ = arg0->unknown_7c_.Allocate(8);
        for (int var12 = 0; var12 < 0xe; var12++) {
            ((OBJSpriteSet::Metatile*)((Sprite_02043368_2*)((char*)arg0->unknown_170_ + var12 * 0x28)))->Reset();
        }
        ((OBJSpriteSet::List*)((SpriteAnimationList_02043368*)arg0->unknown_16c_))->Reset();
        ((OBJSpriteSet*)((char*)arg0->unknown_168_))->Reset();
        arg0->unknown_168_->unknown_50_ = 0;
        inline_ov001_021552a8(arg0->unknown_168_, arg0->unknown_170_, 0xe);
        arg0->unknown_168_->unknown_3c_ = arg0->unknown_16c_;

        void* var13;
        void* var14;
        unsigned int var15;
        int var16;
        var3->GetLoadedFileByID(arg0->unknown_110_, &var14, &var15);
        int var17 = GetNumFilesInPAC((const void*)((PacEntry_02020cb8_4*)var14));
        for (int var18 = 0; var18 < var17; var18++) {
            void* var19 = GetFileInPACByIndex((void*)((PacEntry_02020aec*)var14), var18, (const char**)(&var13), (unsigned int*)(&var16));
            ((OBJSpriteSet*)(arg0->unknown_168_))->LoadFromNitroFile((void*)(var19), var16, (SafeAllocator*)(&arg0->unknown_7c_));
        }
        var3->RemoveTask(arg0->unknown_110_);
        arg0->unknown_110_ = -1;
    }

#if defined(jpn)
    const void* var8;
    unsigned int var10;
    if (FindFilesInNarcBySubstring(var7, data_ov001_021661d7, &var8, &var10, 1) == 0) {
        EndEventTask_ov017_021bb27c(arg0);
        arg0->unknown_1_ = 1;
        return arg0->unknown_a_;
    }
    func_ov001_0215a850(&arg0->unknown_7c_);
    func_ov001_0215a8dc();
    func_ov001_021538d4((int)var8, 0, &arg0->unknown_7c_);
#else
    func_ov001_0215a850(&arg0->unknown_7c_);
    func_ov001_0215a8dc();
    func_ov001_021538d4((int)var7, 0, &arg0->unknown_7c_);
#endif
    func_ov001_0215aa14(&arg0->unknown_7c_);
    if (arg0->unknown_c_.unknown_44_ & 4) {
        func_ov001_0215aaa8(1, (int)&var2->allocator_array_38[7]);
    }
#if defined(jpn)
    if (FindFilesInNarcBySubstring(var7, data_ov001_021661dc, &var8, &var10, 1) != 0)
#endif
    func_ov001_0215acf8((int)var8, var10);
    GameObject* var20 = var1->GetPartyMemberByIndex(0);
    if (var20 != NULL && (**(unsigned int**)((char*)var20 + 0x130) & 1)) {
        arg0->unknown_107_ = 1;
    }
    var3->RemoveTask(arg0->unknown_74_);
#if !defined(jpn)
    var3->RemoveTask(arg0->unknown_78_);
#endif
    ((TextureArena*)((TextureVRAMArea_0203d028*)(var0 + 0xbd0)))->Reset();

    if (func_ov001_02153948(arg0->unknown_c_.unknown_40_) == 0) {
        SignedAllocatorHeader* var21 = arg0->unknown_124_.GetSignedAllocator();
        if (var21 != NULL) {
            arg0->unknown_124_.Destroy();
            arg0->unknown_7c_.Free(var21);
        }
        SignedAllocatorHeader* var22 = arg0->unknown_7c_.GetSignedAllocator();
        arg0->unknown_7c_.Destroy();
        func_02012da4(&gMainHeap_02114e20, var22);
        EndEventTask_ov017_021bb27c(arg0);
        arg0->unknown_1_ = 1;
        return arg0->unknown_a_;
    }

    int var23;
    int var24;
    BMDJStruct_02013454* var25;
    Struct_ov001_021552a8_2* var26 = func_0205ec34();
    var25 = GetBMDJStructByIndex_020196fc((Zone3D*)GetZone3D_02012fe4(), 0);
    var24 = var25->unknown_4_.entryCount_10_;
    if (var25 != NULL) {
        memset(var26->unknown_45b_, 0, sizeof(var26->unknown_45b_));
        for (var23 = 0; var23 < var24; var23++) {
            BMDJEntry_02016874_2* var27 = &var25->pEntries_44_[var23];
            if (var27 != NULL && !(var27->flags_2_ & 4)) {
                SetFlag_0206df6c(var26, var26->unknown_45b_, (unsigned char)var23, 1);
            }
        }
    }

    unsigned char var28 = arg0->unknown_9c_;
    Struct_ov001_021552a8_4 var29 = arg0->unknown_c_;
    GameState* var30 = GameState::GetInstance();
    GameResources* var31 = GetGameResources();
    void* var32 = (Zone3D*)GetZone3D_02012fe4();
    func_0202ae18();
    GetParty_02010828(var30);
    func_020d6c00();
    if (!(var29.unknown_44_ & 0x400)) {
        func_02019568(var32, var28);
    }
    *((char*)func_0205ec34() + 0x490) = -1;
    if (var29.unknown_7_ != 0) {
        Object3D* var33 = GetWingsObject_ov017_021bdbc0((unsigned char*)var31);
        if (var33 != NULL) {
            var33->MakeHidden();
        }
    }

    DisableCameraFollow_020a27a0(var4);
    DisableCameraTurning_020a27b8((unsigned char*)var4);
    *(short*)((char*)var5 + 0xb2) = 0;
    SetSubScreenFadeInHeld_020213fc((Struct_020213fc*)var2->unknown_ptr_36d0, 0);
    return 3;
}
