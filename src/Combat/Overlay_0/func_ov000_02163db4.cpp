#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Filesystem/BackgroundLoader.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_ov000_02160fd4 func_ov000_02162740
#endif

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_020708c8;
struct TimedMessageQueue_020d7aa0_2;
extern "C" void* func_0202ae18();
extern "C" Struct_020708c8* GetColorFade_020704fc();
extern "C" void* func_0202ae24();
extern "C" void StartColorFadeToClear_020708c8(Struct_020708c8*, unsigned int);
extern "C" int IsLocalWirelessHostDisconnected_ov017_021959b4();
extern "C" void StopGesture_020531f0(GameObject*);
extern "C" void SetBattleSceneFlags_ov000_02160fa8(void*, int);
extern "C" int func_ov000_02160fd4(void*, int);
extern "C" int RemoveDepartedPlayer_ov017_02195658(GameResources*);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char*, unsigned char);
extern "C" void func_ov017_021c8b78(unsigned short);
extern "C" void func_020a367c(unsigned char*, int);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" int IsPerformingGesture_020535c8(signed char*);
#if defined(jpn)
#define func_ov000_02165490 func_ov000_02166bdc
#endif
extern "C" int func_020535e0(int*);
extern "C" TimedMessageQueue_020d7aa0_2* GetTimedMessageQueue_020d7a50();
extern "C" void ClearTimedMessageQueue_020d7aa0(TimedMessageQueue_020d7aa0_2*);
extern "C" void func_ov017_021bd5d0(int);
extern "C" int IsQueueEmpty_02046b08(void**);
extern "C" void RebuildPartyOrders_ov017_02191234(GameResources*);
extern "C" unsigned int* func_020d6c00();
extern "C" void SetGlobalFlags_020466e4(unsigned int*, unsigned int);
extern "C" void UpdateLidSleep_02012de8();
extern "C" void func_ov000_02164280(void*);
extern "C" void func_ov000_02166e5c(void*);
extern "C" void SwitchFieldToBattle_ov000_021643d4(void*);
extern "C" void LoadBattleResources_ov000_02164fac(void*);
extern "C" void func_ov000_02165490(void*);
extern "C" void func_ov000_02166880(unsigned char*);
extern "C" void func_ov000_02166978(void*);
extern "C" void LoadSoundEffectSet_0205ea20(void*, int);
extern "C" void func_ov017_021c812c(int, int);
extern "C" void func_ov017_021c8398(int, int);
extern "C" void func_ov017_021c839c(int, int);
extern "C" void SetBattleSceneState_ov000_02160d80(void*, int);
extern unsigned char gSoundEffectManager_02108760;
struct Struct_ov000_02163db4 {
    char unknown_0_[8]; unsigned short unknown_8_; char unknown_a_[2]; int unknown_c_;
    char unknown_10_[0x2a - 0x10]; signed char unknown_2a_; char unknown_2b_; int unknown_2c_;
    char unknown_30_[0x40 - 0x30];
};
struct Struct_ov000_02163db4_2 {
#if defined(jpn)
    char unknown_0_[0x21c]; Struct_ov000_02163db4* unknown_2a0_;
    char unknown_220_[0xe44 - 0x220]; unsigned short unknown_ec8_;
#else
    char unknown1_0_[0x2a0]; Struct_ov000_02163db4* unknown_2a0_;
    char unknown_2a4_[0xec8 - 0x2a4]; unsigned short unknown_ec8_;
#endif
};
#define REG_DISPLAY_CONTROL (*(volatile unsigned int*)0x04000000)
#define REG_BLEND_CONTROL (*(volatile unsigned short*)0x04000050)
static inline void inline_ov000_02163db4(unsigned char* arg0, unsigned char arg1) {
    func_020a367c(arg0, arg1);
}

// USA: func_ov000_02163db4
extern "C" ARM void func_ov000_02163db4(Struct_ov000_02163db4_2* arg0) {
    GameState* var0 = GameState::GetInstance();
    GameResources* var1 = GetGameResources();
    BackgroundLoader* var2 = BackgroundLoader::GetInstance();
    func_0202ae18();
    Struct_020708c8* var3 = GetColorFade_020704fc();
    func_0202ae24();
    SetBrightness(var1, -16, 0);
    StartColorFadeToClear_020708c8(var3, 0);
    if (IsLocalWirelessHostDisconnected_ov017_021959b4()) {
        for (int var4 = 0; var4 < 4; var4++) {
            GameObject* var5 = GetPartyMemberBaseByIndex_0200ff1c(var0, var4);
            if (var5) StopGesture_020531f0(var5);
        }
        SetBattleSceneFlags_ov000_02160fa8(arg0, 0x2000000);
    }
    Struct_ov000_02163db4* var6 = arg0->unknown_2a0_;
    int var7 = RemoveDepartedPlayer_ov017_02195658(var1);
    if (IsPartyMemberInBattle_020a35e0((unsigned char*)var6, var7 & 0xff)) {
        if (var6->unknown_2a_ == var7) {
            SetBattleSceneFlags_ov000_02160fa8(arg0, 0x2000000);
            func_ov017_021c8b78(var6->unknown_8_);
        }
        inline_ov000_02163db4((unsigned char*)var6, var7);
    }
    if (arg0->unknown_2a0_->unknown_2a_ != GetProtagonistObjectIndex_020100a8(var0) && !func_ov000_02160fd4(arg0, 2)) return;
    for (int var8 = 0; var8 < 4; var8++) {
        GameObject* var9 = GetPartyMemberBaseByIndex_0200ff1c(var0, var8);
        if (!var9) continue;
        if (IsPartyMemberInBattle_020a35e0((unsigned char*)arg0->unknown_2a0_, var8 & 0xff)) {
            if (IsPerformingGesture_020535c8((signed char*)var9)) StopGesture_020531f0(var9);
        } else {
            if (func_020535e0((int*)var9)) StopGesture_020531f0(var9);
        }
    }
    ClearTimedMessageQueue_020d7aa0(GetTimedMessageQueue_020d7a50());
    if (arg0->unknown_2a0_->unknown_c_ >= 0) func_ov017_021bd5d0(arg0->unknown_2a0_->unknown_c_);
    if (var2->GetNumQueuedTasks() > 0) return;
    if (!IsQueueEmpty_02046b08((void**)var1->unknown_ptr_array_36fc[1])) return;
    RebuildPartyOrders_ov017_02191234(var1);
    SetFlags00(var1, 0x10);
    unsigned int* var10 = func_020d6c00();
    SetGlobalFlags_020466e4(var10, 1);
    SetGlobalFlags_020466e4(var10, 2);
    SetGlobalFlags_020466e4(var10, 0x2000);
    UpdateLidSleep_02012de8();
    func_ov000_02164280(arg0);
    if (arg0->unknown_2a0_->unknown_c_ == 0x1a && !var0->GetGameObjectByIndex(1)) func_ov000_02166e5c(arg0);
    UpdateLidSleep_02012de8();
    SwitchFieldToBattle_ov000_021643d4(arg0);
    UpdateLidSleep_02012de8();
    LoadBattleResources_ov000_02164fac(arg0);
    UpdateLidSleep_02012de8();
    func_ov000_02165490(arg0);
    UpdateLidSleep_02012de8();
    func_ov000_02166880((unsigned char*)arg0);
    UpdateLidSleep_02012de8();
    func_ov000_02166978(arg0);
    UpdateLidSleep_02012de8();
    LoadSoundEffectSet_0205ea20(&gSoundEffectManager_02108760, 0x65);
    REG_DISPLAY_CONTROL = (REG_DISPLAY_CONTROL & ~0x1f00) | 0x1100;
    REG_BLEND_CONTROL = 0;
    if (arg0->unknown_2a0_->unknown_2c_) {
        func_ov017_021c812c((unsigned char)arg0->unknown_2a0_->unknown_2a_, 1);
        func_ov017_021c8398((unsigned char)arg0->unknown_2a0_->unknown_2a_, 1);
        func_ov017_021c839c((unsigned char)arg0->unknown_2a0_->unknown_2a_, 1);
    } else {
        SetBattleSceneFlags_ov000_02160fa8(arg0, 0x200000);
    }
    if (arg0->unknown_ec8_ == 0x785d || arg0->unknown_ec8_ == 0x77f7 || arg0->unknown_ec8_ == 0x77f5) {
        SetFlags04(var1, 0x200000);
    }
    SetBattleSceneState_ov000_02160d80(arg0, 1);
}
