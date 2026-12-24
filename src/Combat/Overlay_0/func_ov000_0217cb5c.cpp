#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
enum { Enum_ov000_0217cb5c_7520 = 0x1f98 };
#else
enum { Enum_ov000_0217cb5c_7520 = 0x1d60 };
#endif

struct Struct_0205c570;
struct SoundEffectManager_02108760;
struct TextWindowManager_0205d6a0;
struct Struct_ov000_021735d0_3;
struct Struct_ov000_021735d0_2;

struct Struct_ov000_0215767c_2 {
    char unknown_0_[0x70];
    signed char unknown_70_[4];
    char unknown_74_[0x17c - 0x74];
    int unknown_17c_;
    char unknown_180_[0x188 - 0x180];
    char unknown_188_[Enum_ov000_0217cb5c_7520 - 0x188];
    signed char unknown_1d60_[8];
    signed char unknown_1d68_;
    signed char unknown_1d69_;
    unsigned char unknown_1d6a_;
    char unknown_1d6b_[5];
    unsigned char unknown_1d70_;
    char unknown_1d71_;
    unsigned short unknown_1d72_;
};

struct Struct_ov000_02182a74 {
    char unknown_0_[0xf7c];
    unsigned char memberCount_f7c_;
};

struct Struct_ov000_0215ab88 {
    char unknown_0_[0x10];
    char unknown_10_[8];
    signed char unknown_18_;
};

extern "C" int GetCursorIndex_0205d794(Struct_0205c570*);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" void* GetParty_02010828(GameState*);
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0*, int);
extern "C" Struct_ov000_021735d0_2* GetSelectedMemberPanel_ov000_0217f8c0(Struct_ov000_021735d0_3*);
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;
extern "C" {
void GetZone3D_02012fe4();
int IsBattleMenuConfirmPressed_ov000_0217c594(void*, int);
void func_ov000_02174da4(void*, void*);
void UpdateBattleMenuWindowText_ov000_02177038(void*, int, int, int, int);
int func_ov000_0217f990(void*);
Struct_ov000_0215ab88* FindPartyMemberPanel_ov000_02161318(void*, int);
void OpenPanelMenu_ov000_02176634(void*, void*, int, int, int);
void RebuildBattleMenuWindowText_ov000_02176e3c(void*, int, int, int, int, int);
void func_ov000_02180394(void*);
}

// USA: func_ov000_0217cb5c
extern "C" ARM void func_ov000_0217cb5c(Struct_ov000_0215767c_2* arg0, int arg1, int arg2)
{
    GetZone3D_02012fe4();
    arg0->unknown_1d72_ |= 0x100;
    int var0 = GetCursorIndex_0205d794((Struct_0205c570*)arg0->unknown_188_);
    if (var0 < 0) var0 = 0;
    arg0->unknown_1d69_ = var0;
    if (IsBattleMenuConfirmPressed_ov000_0217c594(arg0, 0)) {
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        int var1[4];
        func_ov000_02174da4(arg0, var1);
        switch (var1[arg0->unknown_1d69_]) {
        case 0:
            UpdateBattleMenuWindowText_ov000_02177038(arg0, 0, arg0->unknown_1d60_[arg0->unknown_1d68_], arg1, arg2);
            arg0->unknown_1d68_++;
            arg0->unknown_1d60_[arg0->unknown_1d68_] = 13;
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)arg0->unknown_188_, 1);
            arg0->unknown_1d72_ |= 4;
            if (func_ov000_0217f990(arg0) == 0) {
                arg0->unknown_1d72_ &= ~4;
                arg0->unknown_17c_ = -1;
                GameState* var2 = GameState::GetInstance();
                Struct_ov000_02182a74* var3 = (Struct_ov000_02182a74*)GetParty_02010828(var2);
                unsigned char var4 = var3->memberCount_f7c_;
                for (unsigned char var5 = 0; var5 < var4; var5++) {
                    Struct_ov000_0215ab88* var6 = FindPartyMemberPanel_ov000_02161318(arg0, arg0->unknown_70_[var5]);
                    if (var6) {
                        var6->unknown_10_[var6->unknown_18_] = 100;
                    }
                }
            }
            break;
        case 1:
            UpdateBattleMenuWindowText_ov000_02177038(arg0, 0, arg0->unknown_1d60_[arg0->unknown_1d68_], arg1, arg2);
            arg0->unknown_1d6a_ = 0;
            arg0->unknown_1d68_++;
            arg0->unknown_1d60_[arg0->unknown_1d68_] = 2;
            OpenPanelMenu_ov000_02176634(arg0, GetSelectedMemberPanel_ov000_0217f8c0((Struct_ov000_021735d0_3*)arg0), 2, arg1, arg2);
            break;
        case 2:
            arg0->unknown_1d72_ &= ~0x100;
            RebuildBattleMenuWindowText_ov000_02176e3c(arg0, 0, arg0->unknown_1d60_[arg0->unknown_1d68_], arg1, arg2, 1);
            arg0->unknown_1d70_ = 0;
            arg0->unknown_1d68_++;
            arg0->unknown_1d60_[arg0->unknown_1d68_] = 10;
            break;
        case 3:
            UpdateBattleMenuWindowText_ov000_02177038(arg0, 0, arg0->unknown_1d60_[arg0->unknown_1d68_], arg1, arg2);
            arg0->unknown_1d68_++;
            arg0->unknown_1d60_[arg0->unknown_1d68_] = 11;
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)arg0->unknown_188_, 1);
            func_ov000_02180394(arg0);
            break;
        }
    }
}
