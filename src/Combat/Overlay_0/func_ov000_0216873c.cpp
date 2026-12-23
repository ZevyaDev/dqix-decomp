#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Brightness.h"
#include "NitroSDK/Graphics.h"
#include "World/ZoneLootableRecord.h"
#include "Graphics/SPRSprite.h"

#if defined(jpn)
#define func_02099950 func_0209b684
#endif

#if defined(jpn)
#define func_02013750 func_02013518
#endif

#if defined(jpn)
#define func_ov000_02160fd4 func_ov000_02162740
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_02011584 func_020112f4
#endif


#if defined(jpn)
enum { Enum_ov000_0216873c_5 = 4 };
#else
enum { Enum_ov000_0216873c_5 = 5 };
#endif

extern "C" GameResources* GetResources_0200fb8c(int* gameState);
extern "C" void ClearBattleSceneFlags_ov000_02160fbc(void* battleScene, int flags);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void* battleScene, int flags);
extern "C" int func_ov000_02160fd4(void* battleScene, int flags);
extern "C" void func_02013750(void* arg0, int arg1);
extern "C" void func_ov000_02172720(void* arg0);

extern "C" void func_02079f9c(char* arg0);
struct Struct_020d6f0c;
struct Struct_020d6d18_2;
extern "C" void func_020d6f0c(struct Struct_020d6f0c* arg0);
extern "C" void func_020d6d18(struct Struct_020d6d18_2* arg0);
extern "C" void* GetEffectManager_02057924(void);
extern "C" void RemoveEffectResource_02057f00(void* effectManager, int effectId);
extern "C" void func_ov017_021a05a8(GameResources* arg0);
extern "C" void LoadFieldIcons_ov017_0219b624(GameResources* gameResources);
extern "C" void LoadCommonFieldResources_ov017_0219ba0c(GameResources* gameResources, int isIconsOnly);
extern "C" void* func_0205ec34(void);
extern "C" unsigned short* GetZone3D_02012fe4(void);
struct Struct_02095924_2;
struct Struct_02099950;
extern "C" struct Struct_02095924_2* func_02011584(void* gameState);
extern "C" struct Struct_02099950* func_02099950(struct Struct_02095924_2* arg0, int arg1);
extern "C" void LoadZoneTriggers_0206461c(void* flagManager, struct Struct_02099950* currentMap);
extern "C" void SetBattleSceneState_ov000_02160d80(void* battleScene, int state);

extern int gBattleEffectResourceIds_ov000_0218321c[];

struct Struct_ov000_0216873c {
    int unknown_0_;
    char unknown_4_[4];
    SafeAllocator unknown_8_[Enum_ov000_0216873c_5];
#if defined(jpn)
    char unknown_58_[0xe20 - 0x58];
#else
    char unknown_6c_[0xea4 - 0x6c];
#endif
    struct Struct_020d6d18_2* unknown_ea4_;
    int unknown_ea8_;
    int unknown_eac_;
#if defined(jpn)
    char unknown_e2c_[0xe44 - 0xe2c];
#else
    char unknown_eb0_[0xec8 - 0xeb0];
#endif
#if defined(jpn)
    char unknown_ec8_[0x371c - 0xe44];
#else
    char unknown_ec8_[0x3760 - 0xec8];
#endif
#if defined(jpn)
    char unknown_3760_[0x57f0 - 0x371c];
#else
    char unknown_3760_[0x5600 - 0x3760];
#endif
    Struct_02012fa4 unknown_5600_;
    Struct_02012fa4 unknown_5688_;
#if defined(jpn)
    char unknown_5900_[0x793c - 0x5900];
#else
    char unknown_5710_[0x774c - 0x5710];
#endif
    SafeAllocator unknown_774c_;
};

// USA: func_ov000_0216873c
extern "C" ARM void func_ov000_0216873c(struct Struct_ov000_0216873c* arg0) {
    GameState* var0 = GameState::GetInstance();
    GameResources* var1 = GetResources_0200fb8c((int*)var0);
    if (arg0->unknown_eac_ == 0) {
        SetBrightness(var1, -16, 15);
        arg0->unknown_eac_++;
        return;
    }
    if (IsBrightnessTransitionActive(var1)) {
        return;
    }
    ClearBattleSceneFlags_ov000_02160fbc(arg0, 0x200);
    func_02013750(arg0->unknown_ec8_, 1);
    func_ov000_02172720(arg0->unknown_3760_);
    SetBattleSceneFlags_ov000_02160fa8(arg0, 0x800);
    func_02079f9c((char*)GetActionTables_020797dc());
    ((SPRSprite*)(&arg0->unknown_5600_))->Release();
    ((SPRSprite*)(&arg0->unknown_5688_))->Release();
    if (arg0->unknown_ea4_ != 0) {
        func_020d6f0c((struct Struct_020d6f0c*)arg0->unknown_ea4_);
        func_020d6d18(arg0->unknown_ea4_);
        arg0->unknown_ea4_ = 0;
    }
    void* var2 = GetEffectManager_02057924();
    for (int* var3 = gBattleEffectResourceIds_ov000_0218321c; *var3 >= 0; var3++) {
        RemoveEffectResource_02057f00(var2, *var3);
    }
    arg0->unknown_774c_.Destroy();
    for (int var4 = 0; var4 < Enum_ov000_0216873c_5; var4++) {
        arg0->unknown_8_[var4].Destroy();
    }
    if (func_ov000_02160fd4(arg0, 1)) {
        func_ov017_021a05a8(var1);
    }
    LoadFieldIcons_ov017_0219b624(var1);
#if !defined(jpn)
    LoadCommonFieldResources_ov017_0219ba0c(var1, 0);
#endif
    void* var5 = func_0205ec34();
    unsigned short* var6 = GetZone3D_02012fe4();
    LoadZoneTriggers_0206461c(var5, func_02099950(func_02011584(var0), *var6));
    if (arg0->unknown_0_ != 0) {
        DISPCNT = (DISPCNT & ~0x1f00) | (arg0->unknown_0_ << 8);
    }
    SetBattleSceneState_ov000_02160d80(arg0, 6);
}
