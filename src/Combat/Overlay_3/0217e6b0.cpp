#include <globaldefs.h>
#include "GameState/Field3b0.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/GameResources.h"
#include "NitroSDK/Cache.h"
#include "NitroSDK/Graphics.h"
#include "NitroSDK/LoadToVRAM.h"
#include "NitroSDK/OverlayId.h"
#include "NitroSDK/VRAM.h"
#include "Resource/Brightness.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

#if defined(jpn)
#define func_020c54a4 func_020c6f70
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0203be4c func_0203b8a4
#endif

#if defined(jpn)
#define func_0203bd08 func_0203b760
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

#if defined(jpn)
enum { Enum_ov003_0217e6b0_108 = 0x8c };
enum { Enum_ov003_0217e6b0_238492 = 0x37edc };
enum { Enum_ov003_0217e6b0_3512 = 0xd90 };
enum { Enum_ov003_0217e6b0_2404 = 0x8cc };
enum { Enum_ov003_0217e6b0_3464 = 0xd4c };
enum { Enum_ov003_0217e6b0_1288 = 0x608 };
enum { Enum_ov003_0217e6b0_3484 = 0xd60 };
enum { Enum_ov003_0217e6b0_1060 = 0x444 };
#else
enum { Enum_ov003_0217e6b0_108 = 0x6c };
enum { Enum_ov003_0217e6b0_238492 = 0x3a39c };
enum { Enum_ov003_0217e6b0_3512 = 0xdb8 };
enum { Enum_ov003_0217e6b0_2404 = 0x964 };
enum { Enum_ov003_0217e6b0_3464 = 0xd88 };
enum { Enum_ov003_0217e6b0_1288 = 0x508 };
enum { Enum_ov003_0217e6b0_3484 = 0xd9c };
enum { Enum_ov003_0217e6b0_1060 = 0x424 };
#endif

struct Struct_02018300_3;
struct Queue_02038598_5;
struct TextureVRAMArea_0203d028;
struct ZoneFeatures_0201e830;
struct BGControlSave_02074b64;
struct BGControlSave_02074bd0;
struct BGControlSave_02074bf4;
struct EffectManager_02058564_2;

struct Struct_ov003_0217e6b0 {
    unsigned int unknown_0_0_ : 24;
    unsigned int characterBase64K_3_0_ : 3;
    unsigned int screenBase64K_3_3_ : 3;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov003_0217e6b0_2 {
    char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[6];
    SafeAllocator unknown_8_;
    void* unknown_1c_;
    int unknown_20_;
    char unknown_24_[0x10];
    unsigned char unknown_34_;
    unsigned char unknown_35_;
    char unknown_36_[2];
    int unknown_38_;
    int unknown_3c_;
    int unknown_40_;
    int unknown_44_;
    int unknown_48_;
    int unknown_4c_;
    int unknown_50_;
    int unknown_54_;
    int unknown_58_;
    int unknown_5c_;
    int unknown_60_;
    int unknown_64_;
    int unknown_68_[10];
    int unknown_90_[2];
    unsigned int unknown_98_;
    unsigned int unknown_9c_;
    unsigned short unknown_a0_;
    char unknown_a2_[2];
    int unknown_a4_;
    int unknown_a8_;
    int unknown_ac_;
    void* unknown_b0_;
    unsigned char unknown_b4_;
};

extern "C" void DisablePlayerControl_020397cc(Struct_02018300_3* object, int standStill);
extern "C" int IsQueueEmpty_02046b08(void** queue);
void SetBrightness(GameResources* resources, int brightness, int duration);
void SetMainBrightness(GameResources* resources, int brightness, int duration);
int IsBrightnessTransitionActive(GameResources* resources);
extern "C" void SaveMainBGControl_02074af4(void* save);
extern "C" void SaveSubBGControl_02074b64(BGControlSave_02074b64* save);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" unsigned short GetZoneClearColor_0201e830(ZoneFeatures_0201e830* zoneFeatures);
extern "C" void UnloadZone_ov017_0219bf74(void);
extern "C" void LoadOverlay_020a1940(unsigned int overlayId);
extern "C" void PushSubOverlay_020a1ef0(int subOverlayEntry);
extern "C" void func_ov009_0218454c(void* arg0, int arg1, int arg2);
extern "C" void func_ov008_021842a0(void* arg0, SafeAllocator* arg1);
extern "C" void InitPartyMemberData_02082828(void* memberData);
extern "C" void SetCamera_020100c4(GameState* gameState, int camera);
extern "C" void func_ov003_0217eea8(int arg0);
void LockStagedTextureVRAMCopying(void);
void UnlockStagedTextureVRAMCopying(void);
void UpdateVRAMStagingVRAMBanks(void);
extern "C" void SetMainDisplayAndBGMode_020c391c(int displayMode, int bgMode, int isBG03D);
extern "C" void SetSubBGMode_020c3984(unsigned int bgMode);
extern "C" void Set3DClearColorAndDepth_020c5588(int color, int alpha, int depth, int polygonId, int isFogEnabled);
extern "C" void func_020c54a4(int arg0, unsigned int arg1, unsigned int arg2, unsigned short arg3);
extern "C" void* func_0203bd08(void);
extern "C" void ResetOAMManager_0203bd24(char* oamManager);
extern "C" int* GetSpriteTextManager_0203bd14(void);
extern "C" int func_0203be4c(void* arg0);
extern "C" void LoadSpriteTextPalettes_0203c35c(int* spriteTextManager);
extern "C" int func_ov009_02184a18(void* arg0);
extern "C" void RestoreMainBGControl_02074bd0(BGControlSave_02074bd0* save);
extern "C" void RestoreSubBGControl_02074bf4(BGControlSave_02074bf4* save);
extern "C" void func_02053c6c(unsigned char* arg0);
extern "C" void StageAllPartyMemberTextures_ov017_0218f79c(void* gameResources);
extern "C" void StageMonsterModelTemplateTextures_ov017_021a2840(GameResources* arg0);
extern "C" void* GetEffectManager_02057924(void);
extern "C" void RestageEffectResourceTextures_02058564(EffectManager_02058564_2* effectManager);
extern "C" void LoadFieldIcons_ov017_0219b624(GameResources* gameResources);
extern "C" void LoadCommonFieldResources_ov017_0219ba0c(GameResources* gameResources, int isIconsOnly);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void InitMessageGlyphs_020432c4(void* window);
extern "C" void func_ov017_021b66b8(char* arg0);
extern "C" void func_ov017_021b66f0(unsigned char* arg0);
extern "C" void func_ov003_0217e67c(void* arg0);
extern "C" void func_ov017_0219bd1c(int arg0, int arg1, int arg2, int arg3);
extern "C" void QueueAllPartyMemberModelLoads_ov017_0218f758(void* gameResources);
extern "C" int IsTypeInQueue_02046b60(Queue_02038598_5* queue, int type);
extern "C" void EnablePlayerControl_020397c0(void* object);

enum Enum_ov003_0217e6b0 {
    Enum_ov003_0217e6b0_0 = 0
};

static inline void inline_ov003_0217e6b0_2(Enum_ov003_0217e6b0 arg0) {
    DISPCNT = (unsigned int)((DISPCNT & ~0x300010) | arg0);
}

static inline void inline_ov003_0217e6b0_3(Enum_ov003_0217e6b0 arg0) {
    DISPCNTSUB = (unsigned int)((DISPCNTSUB & ~0x300010) | arg0);
}

static inline Struct_ov003_0217e6b0 inline_ov003_0217e6b0(void) {
    return *(volatile Struct_ov003_0217e6b0*)&DISPCNT;
}

// USA: func_ov003_0217e6b0
extern "C" ARM void func_ov003_0217e6b0(Struct_ov003_0217e6b0_2* arg0) {
    GameState* var0 = GameState::GetInstance();
    GameResources* var1 = GetGameResources();
    GameObject* var2 = var0->GetUnknownGameObject();
    DisablePlayerControl_020397cc((Struct_02018300_3*)var2, 1);

    if (arg0->unknown_20_ == 0) {
        if (!IsQueueEmpty_02046b08((void**)var1->unknown_ptr_array_36fc[1])) {
            return;
        }
        SetFlags00(var1, 0x10);
        SetFlags04(var1, 0xc0);
        SetBrightness(var1, -0x10, 0xf);
        arg0->unknown_20_++;
    } else if (arg0->unknown_20_ == 1) {
        if (IsBrightnessTransitionActive(var1)) {
            return;
        }
        arg0->unknown_34_ = 0;
        arg0->unknown_35_ = 0;
        SaveMainBGControl_02074af4(arg0->unknown_24_);
        arg0->unknown_38_ = (DISPCNT & 0x1f00) >> 8;
        SaveSubBGControl_02074b64((BGControlSave_02074b64*)arg0->unknown_24_);
        arg0->unknown_3c_ = (DISPCNTSUB & 0x1f00) >> 8;
        arg0->unknown_40_ = GetMainBGVRAMBanks();
        arg0->unknown_44_ = GetSubBGVRAMBanks();
        arg0->unknown_48_ = GetMainObjVRAMBanks();
        arg0->unknown_4c_ = GetSubObjVRAMBanks();
        arg0->unknown_50_ = GetTextureImageVRAMBanks();
        arg0->unknown_54_ = GetTexturePaletteVRAMBanks();
        arg0->unknown_98_ = GetTextureImageAssignedVRAMSize();
        arg0->unknown_9c_ = GetTexturePaletteAssignedVRAMSize();
        SaveTextureImageAllocationState((unsigned int*)(arg0->unknown_68_));
        SaveTexturePaletteAllocationState((unsigned int*)(arg0->unknown_90_));
        Struct_ov003_0217e6b0 var3 = inline_ov003_0217e6b0();
        arg0->unknown_58_ = var3.screenBase64K_3_3_;
        arg0->unknown_5c_ = var3.characterBase64K_3_0_;
        arg0->unknown_60_ = DISPCNT & 0x300010;
        arg0->unknown_64_ = DISPCNTSUB & 0x300010;
        arg0->unknown_a0_ = GetZoneClearColor_0201e830((ZoneFeatures_0201e830*)((char*)GetZone3D_02012fe4() + Enum_ov003_0217e6b0_108));
        arg0->unknown_a4_ = GetFlags00(var1);
        arg0->unknown_a8_ = GetFlags04(var1);
        arg0->unknown_ac_ = GetFlags08(var1);
        SetFlags00(var1, 4);
        SetFlags04(var1, 0x8de);
        UnloadZone_ov017_0219bf74();
        var1->allocator_array_38[0].Reset();
        ((TextureArena*)((TextureVRAMArea_0203d028*)var1->unknown_2cc_))->Reset();
        arg0->unknown_8_.CreateTypeA(var1->allocator_array_38[0].Allocate(Enum_ov003_0217e6b0_238492), Enum_ov003_0217e6b0_238492);
        arg0->unknown_8_.Reset();
        arg0->unknown_1c_ = arg0->unknown_8_.Allocate(Enum_ov003_0217e6b0_3512);
        LoadOverlay_020a1940(OVERLAY_ID(9));
        PushSubOverlay_020a1ef0(1);
        func_ov009_0218454c(arg0->unknown_1c_, arg0->unknown_b4_, 1);
        func_ov008_021842a0(arg0->unknown_1c_, &arg0->unknown_8_);
        void* var4 = arg0->unknown_8_.Allocate(Enum_ov003_0217e6b0_2404);
        if (var4) {
            InitPartyMemberData_02082828(var4);
            *(void**)((char*)arg0->unknown_1c_ + Enum_ov003_0217e6b0_3464) = var4;
        }
        arg0->unknown_b0_ = func_020100bc(var0);
        func_ov003_0217eea8(1);
        arg0->unknown_20_++;
    } else if (arg0->unknown_20_ == 2) {
        LockStagedTextureVRAMCopying();
        DisableSubBGVRAMBanks();
        DisableMainObjVRAMBanks();
        DisableSubObjVRAMBanks();
        DisableTextureImageVRAMBanks();
        MapVRAMBanksToTextureImage(1);
        InitializeTextureImageAllocation(1, 1);
        MapVRAMBanksToSubBG(4);
        MapVRAMBanksToMainObj(0x20);
        DISPCNT = (DISPCNT & 0xffcfffef) | 0x10;
        MapVRAMBanksToSubObj(8);
        DISPCNTSUB = (DISPCNTSUB & 0xffcfffef) | 0x10;
        UpdateVRAMStagingVRAMBanks();
        UnlockStagedTextureVRAMCopying();
        DISPCNT = (DISPCNT & ~0x1f00) | 0x1f00;
        SetMainDisplayAndBGMode_020c391c(1, 0, 1);
        BG1CNT = (BG1CNT & 0x43) | 0x1d00;
        BG2CNT = (BG2CNT & 0x43) | 0x1e08;
        BG3CNT = (BG3CNT & 0x43) | 0x1f0c;
        BG0CNT = (BG0CNT & ~3) | 2;
        BG1CNT = (BG1CNT & ~3) | 3;
        BG2CNT = (BG2CNT & ~3) | 1;
        BG3CNT = BG3CNT & ~3;
        DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | 0x1700;
        SetSubBGMode_020c3984(0);
        BG0CNTSUB = (BG0CNTSUB & 0x43) | 0x1d00;
        BG1CNTSUB = (BG1CNTSUB & 0x43) | 0x1e10;
        BG2CNTSUB = (BG2CNTSUB & 0x43) | 0x1f18;
        BG0CNTSUB = (BG0CNTSUB & ~3) | 2;
        BG1CNTSUB = (BG1CNTSUB & ~3) | 1;
        BG2CNTSUB = BG2CNTSUB & ~3;
        Set3DClearColorAndDepth_020c5588(0, 0, 0x7fff, 0, 0);
        func_020c54a4(0, 0, 0, 0);
        char* var5 = (char*)func_0203bd08();
        ResetOAMManager_0203bd24(var5);
        *(int*)var5 = 0;
        int* var6 = GetSpriteTextManager_0203bd14();
        *var6 = func_0203be4c(var5) + 0x200;
        LoadSpriteTextPalettes_0203c35c(var6);
        var6[Enum_ov003_0217e6b0_1288 / 4] = 0x7000;
        arg0->unknown_20_++;
    } else if (arg0->unknown_20_ == 3) {
        if (func_ov009_02184a18(arg0->unknown_1c_)) {
            arg0->unknown_20_++;
        }
    } else if (arg0->unknown_20_ == 4) {
        func_ov003_0217eea8(0);
        DisableSubBGVRAMBanks();
        DisableMainObjVRAMBanks();
        DisableSubObjVRAMBanks();
        DisableTextureImageVRAMBanks();
        MapVRAMBanksToSubBG(arg0->unknown_44_);
        MapVRAMBanksToMainObj(arg0->unknown_48_);
        MapVRAMBanksToSubObj(arg0->unknown_4c_);
        MapVRAMBanksToTextureImage(arg0->unknown_50_);
        InitializeTextureImageAllocation((unsigned short)(arg0->unknown_98_ >> 17), 1);
        RestoreTextureImageAllocationState((const unsigned int*)(arg0->unknown_68_));
        inline_ov003_0217e6b0_2((Enum_ov003_0217e6b0)arg0->unknown_60_);
        inline_ov003_0217e6b0_3((Enum_ov003_0217e6b0)arg0->unknown_64_);
        DISPCNT = (DISPCNT & ~0x1f00) | (arg0->unknown_38_ << 8);
        DISPCNTSUB = (DISPCNTSUB & ~0x1f00) | (arg0->unknown_3c_ << 8);
        RestoreMainBGControl_02074bd0((BGControlSave_02074bd0*)arg0->unknown_24_);
        RestoreSubBGControl_02074bf4((BGControlSave_02074bf4*)arg0->unknown_24_);
        Set3DClearColorAndDepth_020c5588(arg0->unknown_a0_, 0x10, 0x7fff, 0, 0);
        char var7[0x20];
        memset(var7, 0, 0x20);
        CleanInvalidateCacheRange((const void*)(var7), 0x20);
        LoadToMainBG1CharacterData(var7, 0, 0x20);
        ClearFlags00(var1, -1);
        ClearFlags04(var1, -1);
        ClearFlags08(var1, -1);
        SetFlags00(var1, arg0->unknown_a4_);
        SetFlags04(var1, arg0->unknown_a8_);
        SetFlags08(var1, arg0->unknown_ac_);
        SetFlags00(var1, 4);
        SetFlags04(var1, 2);
        func_02053c6c((unsigned char*)var0->GetProtagonist());
        StageAllPartyMemberTextures_ov017_0218f79c(var1);
        StageMonsterModelTemplateTextures_ov017_021a2840(var1);
        RestageEffectResourceTextures_02058564((EffectManager_02058564_2*)GetEffectManager_02057924());
        SetCamera_020100c4(var0, (int)arg0->unknown_b0_);
        LoadFieldIcons_ov017_0219b624(var1);
        LoadCommonFieldResources_ov017_0219ba0c(var1, 0);
        char* var8 = var1->unknown_2cc_;
        void* var9 = (void*)GetMessageWindow_020421a0();
        ((TextureArena*)((TextureVRAMArea_0203d028*)(var8 + 0x5b0)))->Reset();
        ((TextureArena*)(var8 + 0x5b0))->Restore();
        InitMessageGlyphs_020432c4(var9);
        ((TextureArena*)(var8 + 0x5b0))->Save();
        arg0->unknown_20_++;
    } else if (arg0->unknown_20_ == 5) {
        if (*(int*)((char*)arg0->unknown_1c_ + Enum_ov003_0217e6b0_3484) & 0x400) {
            func_ov017_021b66b8((char*)var1);
        } else {
            func_ov017_021b66f0((unsigned char*)var1);
        }
        func_ov003_0217e67c(arg0);
        ClearFlags00(var1, 0x10);
        func_ov017_0219bd1c(1, 0, 0, 0);
        arg0->unknown_20_++;
    } else if (arg0->unknown_20_ == 6) {
        if (*(int*)((char*)GetZone3D_02012fe4() + Enum_ov003_0217e6b0_1060) != 0) {
            return;
        }
        ClearFlags04(var1, 2);
        QueueAllPartyMemberModelLoads_ov017_0218f758(var1);
        SetMainBrightness(var1, 0, 0xf);
        arg0->unknown_20_++;
    } else {
        if (IsBrightnessTransitionActive(var1)) {
            return;
        }
        arg0->unknown_1_ = 1;
        if (IsTypeInQueue_02046b60((Queue_02038598_5*)var1->unknown_ptr_array_36fc[0], 0x17)) {
            return;
        }
        EnablePlayerControl_020397c0(var2);
        ClearFlags04(var1, 0xc0);
        return;
    }
    DisablePlayerControl_020397cc((Struct_02018300_3*)var2, 1);
}
