#include <globaldefs.h>
#include <GameState/GameState.h>
#include <Resource/Brightness.h>
#include "Resource/GameResources.h"
#include "Input/Input.h"

struct Struct_ov005_0215b2bc_2 {
#if defined(jpn)
    char unknown_0_[0x4f8];
#else
    char unknown1_0_[0x4fc];
#endif
    int unknown_4fc_;
};

struct SoundEffectManager_02108760;
extern SoundEffectManager_02108760 gSoundEffectManager_02108760;

struct Struct_ov005_02156ecc_2;
struct Struct_ov005_02156ecc;
extern "C" void func_ov005_02157174(Struct_ov005_02156ecc*, Struct_ov005_02156ecc_2*);

struct MenuCursor_0205bb84;
extern "C" int GetMenuCursorIndex_0205bb84(MenuCursor_0205bb84*);
extern "C" int UpdateKeyMenuCursor_0205bf58(void*, int);
extern "C" int func_ov005_02157190(void*);
extern "C" char* GetEquipMenu_ov017_021a193c(int*);
extern "C" void ShowSelectedEquipItemInfo_ov005_021551fc(char*, int, int);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" void FillEquipMenuItemGrid_ov005_021555c0(void*);
extern "C" void SetEquipMenuMode_ov005_0215792c(void*, unsigned char);
extern "C" unsigned char func_ov005_021586c4(void*, int, int);

struct Struct_ov005_02153ba4 {
    short itemId_0_;
    signed char unknown_2_;
    unsigned char unknown_3_;
    void* unknown_4_;
    void* unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    short unknown_18_;
};

struct Struct_ov005_0215b2bc {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_ov000_0217ab8c {
    char unknown_0_[0xd90];
#if defined(jpn)
    char unknown_d90_[0x196c - 0xd90];
#else
    char unknown1_d90_[0x19f4 - 0xd90];
#endif
    char unknown_19f4_[0x2d90 - 0x19f4];
    Struct_ov005_02153ba4 unknown_2d90_[24];
    char unknown_3030_[0x3d78 - 0x2d90 - sizeof(Struct_ov005_02153ba4) * 24];
    short unknown_3d78_;
    char unknown_3d7a_[0x3daa - 0x3d7a];
    unsigned char unknown_3daa_;
    char unknown_3dab_[0x3db8 - 0x3dab];
    unsigned char unknown_3db8_;
    char unknown_3db9_[0x3dba - 0x3db9];
    unsigned char unknown_3dba_;
    unsigned char unknown_3dbb_;
    unsigned char unknown_3dbc_;
    signed char unknown_3dbd_;
    unsigned char unknown_3dbe_;
    unsigned char unknown_3dbf_;
    char unknown_3dc0_[0x3dcc - 0x3dc0];
    unsigned int unknown_3dcc_;
    char unknown_3dd0_[0x3dfc - 0x3dd0];
    unsigned char unknown_3dfc_[8];
};

// USA: func_ov005_0215b2bc
extern "C" ARM void func_ov005_0215b2bc(Struct_ov000_0217ab8c* arg0) {
    if (arg0->unknown_3dba_ == 0) {
        if (!IsBrightnessTransitionActive(GetGameResources())) {
            arg0->unknown_3dba_++;
        }
    } else if (arg0->unknown_3dba_ == 1) {
        int var0 = 0;
        int var1 = 0;
        unsigned char var2 = 255;
        int var3 = 0;
        int var4;
        int var5;
        if (g_touchInput.pressed_ != 0) {
            var3 = 1;
            g_touchInput.GetTouchPoint(&var4, &var5);
            var2 = func_ov005_021586c4(arg0, var4, var5);
            if (var2 != 255) {
                var0 = var3;
                var1 = var0;
            } else if (var4 > 0x80) {
                for (int var6 = var0; var6 < 8; var6++) {
                    int var7 = var6 * 0x18;
                    int var8 = var7 + 0x18;
                    if (var5 > var7 && var5 < var8) {
                        var0 = 1;
                        var1 = var0;
                        var2 = var6;
                        break;
                    }
                }
            }
        }
        if (var3 == 0) {
            var0 = 1;
            unsigned int var9 = GameState::GetInstance()->GetTickCount();
            UpdateKeyMenuCursor_0205bf58(arg0->unknown_19f4_, var9 ? var9 : var0);
            var2 = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)&arg0->unknown_19f4_[0]);
            if (func_ov005_02157190(arg0)) var1 = 1;
        }
        if (var0 != 0 && arg0->unknown_3dbc_ != var2) {
            arg0->unknown_3dbe_ = arg0->unknown_3dbc_;
            arg0->unknown_3dbf_ = arg0->unknown_3dbd_;
            arg0->unknown_3dfc_[arg0->unknown_3dbc_] = arg0->unknown_3dbd_;
            arg0->unknown_3dbc_ = var2;
            arg0->unknown_3dbd_ = arg0->unknown_3dfc_[var2 & 0xff];
        }
        arg0->unknown_3dbb_ = arg0->unknown_3dbc_;
        Struct_ov005_0215b2bc_2* var10 = (Struct_ov005_0215b2bc_2*)GetEquipMenu_ov017_021a193c((int*)GetGameResources()->unknown_ptr_array_36fc[3]);
        ShowSelectedEquipItemInfo_ov005_021551fc((char*)arg0, var10->unknown_4fc_, 0);
        if (var1 == 0) return;
        PlaySoundEffect_0205eaa0(&gSoundEffectManager_02108760, 1, 0);
        FillEquipMenuItemGrid_ov005_021555c0(arg0);
        arg0->unknown_3dcc_ |= 0x40;
        arg0->unknown_3daa_ = 0;
        SetEquipMenuMode_ov005_0215792c(arg0, 1);
        Struct_ov005_02153ba4* var11;
        int var12 = 0;
        for (; var12 < 8; var12++) {
            var11 = arg0->unknown_2d90_;
            Struct_ov005_02153ba4* var13 = &var11[var12];
            if (var12 == arg0->unknown_3d78_) continue;
            if (var13->itemId_0_ < 0) continue;
            Struct_ov005_02156ecc_2* var14 = (Struct_ov005_02156ecc_2*)var13->unknown_8_;
            Struct_ov005_0215b2bc var15 = *(Struct_ov005_0215b2bc*)((char*)var14 + 0x1c);
            var15.unknown_4_ = 0x17000;
            func_ov005_02157174((Struct_ov005_02156ecc*)var14, (Struct_ov005_02156ecc_2*)&var15);
        }
    }
}
