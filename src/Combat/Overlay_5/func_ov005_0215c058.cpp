#include <globaldefs.h>
#include "Input/Input.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define data_ov005_0215cd10 data_ov005_0215e0f0
#endif

struct GameState;
struct SoundEffectManager_02108760;

struct Struct_ov005_0215c058
{
#if defined(jpn)
    char unknown_0_[0x34f8];
#else
    char unknown1_0_[0x3708];
#endif
    int* unknown_3708_;
};

struct Struct_ov005_0215c058_2
{
#if defined(jpn)
    char unknown_0_[0x4f8];
#else
    char unknown1_0_[0x4fc];
#endif
    int unknown_4fc_;
#if defined(jpn)
    char unknown1_4fc_[0x56c - 0x4fc];
#else
    char unknown_500_[0x634 - 0x500];
#endif
    unsigned short unknown_634_;
};

struct Struct_ov005_0215c058_3
{
    void* unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_[8];
    int unknown_38_;
};

struct Struct_ov005_0215c058_4
{
#if defined(jpn)
    char unknown_0_[0x196c];
#else
    char unknown1_0_[0x19f4];
#endif
    char unknown_19f4_[0x1a34 - 0x19f4];
    void* unknown_1a34_;
    char unknown_1a38_[0x3daa - 0x1a38];
    unsigned char unknown_3daa_;
    char unknown_3dab_[0x3db8 - 0x3dab];
    unsigned char mode_3db8_;
    char unknown_3db9_;
    unsigned char unknown_3dba_;
    signed char selectionIndex_3dbb_;
    unsigned char categoryIndex_3dbc_;
    signed char unknown_3dbd_;
    char unknown_3dbe_[0x3dcc - 0x3dbe];
    struct { unsigned int unknown_0_0_ : 2; unsigned int unknown_0_2_ : 1; unsigned int unknown_0_3_ : 1; unsigned int unknown_0_4_ : 2; unsigned int unknown_0_6_ : 1; unsigned int unknown_0_7_ : 25; } unknown_3dcc_;
    char unknown_3dd0_[0x3de0 - 0x3dd0];
    short unknown_3de0_;
};

extern "C" Struct_ov005_0215c058_2* GetEquipMenu_ov017_021a193c(int*);
extern "C" void ShowSelectedEquipItemInfo_ov005_021551fc(char*, int, int);
extern "C" GameState* _ZN9GameState11GetInstanceEv();
extern "C" void func_ov005_02156658(Struct_ov005_0215c058_4* arg0, int arg1, int arg2);
extern "C" int func_ov005_02155670(Struct_ov005_0215c058_4* arg0, int arg1, int arg2);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);
extern "C" void PlaceEquipMenuSelectionFrame_ov005_021579ec(Struct_ov005_0215c058_4* equipMenuUI, unsigned int mode, unsigned char selectionIndex);
extern "C" unsigned int _ZNK9GameState12GetTickCountEv(GameState* arg0);
extern "C" int UpdateKeyMenuCursor_0205bf58(void* cursor, int ticks);
extern "C" int func_ov005_021585fc(Struct_ov005_0215c058_4* arg0, int arg1);
extern "C" void FillEquipMenuItemGrid_ov005_021555c0(Struct_ov005_0215c058_4* equipMenuUI);
extern "C" void InitSelectionFrame_ov005_021536e0(Struct_ov005_0215c058_3* frame);
extern "C" void func_ov005_021553b4(Struct_ov005_0215c058_4* arg0, int arg1, int* arg2, int* arg3);
extern "C" void SetSelectionFrameTargetPosition_ov005_02154d18(Struct_ov005_0215c058_3* frame, int x, int y);
extern "C" void SetSelectionFramePosition_ov005_02154d34(Struct_ov005_0215c058_3* frame, int x, int y);
extern "C" void SetSelectionFrameTargetSize_ov005_02154d50(Struct_ov005_0215c058_3* frame, int width, int height);
extern "C" void SetSelectionFrameSize_ov005_02154d7c(Struct_ov005_0215c058_3* frame, int width, int height);
extern "C" void DrawSelectionFrame_ov005_021537bc(Struct_ov005_0215c058_3* frame, int cornerKind, unsigned short tint);
struct MenuCursor_0205bb84;
extern "C" int GetMenuCursorIndex_0205bb84(MenuCursor_0205bb84*);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760*, int, int);
extern "C" int func_ov005_02157190(void* arg0);
extern "C" unsigned char* GetParty_02010828(GameState*);
extern "C" short* GetEquipmentBagItemIds_0207c5f8(unsigned char*, unsigned int);
extern "C" signed char* GetEquipmentBagCounts_0207c60c(void*, unsigned int);
extern "C" void SetEquipMenuMode_ov005_0215792c(Struct_ov005_0215c058_4* equipMenuUI, int mode);

extern char gSoundEffectManager_02108760[];
extern unsigned char data_ov005_0215cd10[];

// USA: func_ov005_0215c058
extern "C" ARM void func_ov005_0215c058(Struct_ov005_0215c058_4* arg0)
{
    if (arg0->unknown_3dba_ == 0)
    {
        arg0->unknown_3de0_ = arg0->selectionIndex_3dbb_ - 8 + arg0->unknown_3dbd_ * 16;
#if defined(jpn)
        arg0->unknown_1a34_ = (char*)arg0 + 0x29d8;
#else
        arg0->unknown_1a34_ = (char*)arg0 + 0x2a60;
#endif
        arg0->unknown_3dba_++;
    }
    else if (arg0->unknown_3dba_ == 1)
    {
        Struct_ov005_0215c058_2* var0 = GetEquipMenu_ov017_021a193c(((Struct_ov005_0215c058*)GetGameResources())->unknown_3708_);
        ShowSelectedEquipItemInfo_ov005_021551fc((char*)arg0, var0->unknown_4fc_, 0);
        GameState* var1 = _ZN9GameState11GetInstanceEv();
        int var2 = 0;
        int var3 = 0;
        if (g_touchInput.pressed_)
        {
            int var4;
            int var5;
            var2 = 1;
            g_touchInput.GetTouchPoint(&var4, &var5);
            arg0->unknown_3dcc_.unknown_0_2_ = 0;
            arg0->unknown_3dcc_.unknown_0_3_ = 1;
            func_ov005_02156658(arg0, var4, var5);
            int var6 = func_ov005_02155670(arg0, var4, var5);
            if (var6 >= 8 && var6 < 0x18)
            {
                arg0->selectionIndex_3dbb_ = var6;
                var3 = 1;
                SetMenuCursorIndex_0205bb04(arg0->unknown_19f4_, arg0->selectionIndex_3dbb_ - 8);
                PlaceEquipMenuSelectionFrame_ov005_021579ec(arg0, arg0->mode_3db8_, arg0->selectionIndex_3dbb_);
            }
        }
        else if (g_touchInput.isRepeatValid_ != 0 && g_touchInput.currentReading_.isHeld != 0)
        {
            var2 = 1;
        }
        else if (g_touchInput.released_ != 0)
        {
            var2 = 1;
        }

        if (!var2)
        {
            int var7 = _ZNK9GameState12GetTickCountEv(var1);
            if (var7 == 0)
                var7 = 1;
            UpdateKeyMenuCursor_0205bf58(arg0->unknown_19f4_, var7);
            int var8 = 0;
            int var9 = (arg0->selectionIndex_3dbb_ - 8) % 4;
            if (var9 == 0)
            {
                if (g_keyManager.TestKeysPressed(0x20))
                    var8 = func_ov005_021585fc(arg0, -1);
            }
            else if (var9 == 3)
            {
                if (g_keyManager.TestKeysPressed(0x10))
                    var8 = func_ov005_021585fc(arg0, 1);
            }
            if (var8)
                FillEquipMenuItemGrid_ov005_021555c0(arg0);
        }

        short var10 = arg0->unknown_3dbd_ * 16;
        short var11 = var10 + 16;
        if (arg0->unknown_3de0_ >= var10 && arg0->unknown_3de0_ < var11)
        {
            Struct_ov005_0215c058_3 var12;
            int var13;
            int var14;
            InitSelectionFrame_ov005_021536e0(&var12);
#if defined(jpn)
            var12.unknown_0_ = (char*)arg0 + 0x27b8;
#else
            var12.unknown_0_ = (char*)arg0 + 0x2840;
#endif
            var12.unknown_4_ = 0x8000;
            var12.unknown_8_ = -0x3000;
            var12.unknown_c_ = 0x3000;
            var12.unknown_14_ = 0x3000;
            var12.unknown_10_ = -0x3000;
            func_ov005_021553b4(arg0, arg0->unknown_3de0_ % 16 + 8, &var13, &var14);
            int var15 = var13 << 12;
            int var16 = var14 << 12;
            SetSelectionFrameTargetPosition_ov005_02154d18(&var12, var15, var16);
            SetSelectionFramePosition_ov005_02154d34(&var12, var15, var16);
            SetSelectionFrameTargetSize_ov005_02154d50(&var12, 0x18000, 0x18000);
            SetSelectionFrameSize_ov005_02154d7c(&var12, 0x18000, 0x18000);
            var12.unknown_38_ = 0x4800;
            DrawSelectionFrame_ov005_021537bc(&var12, 0, 0x7fff);
        }

        int var17 = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)arg0->unknown_19f4_) + 8;
        if (var17 != arg0->selectionIndex_3dbb_)
        {
            arg0->selectionIndex_3dbb_ = var17;
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)gSoundEffectManager_02108760, 2, 0);
            PlaceEquipMenuSelectionFrame_ov005_021579ec(arg0, arg0->mode_3db8_, arg0->selectionIndex_3dbb_);
        }
        else if (var17 == arg0->selectionIndex_3dbb_)
        {
        if (func_ov005_02157190(arg0) != 0 || var3)
        {
            short var18 = arg0->selectionIndex_3dbb_ - 8 + arg0->unknown_3dbd_ * 16;
            unsigned char* var19 = GetParty_02010828(var1);
            short* var20 = GetEquipmentBagItemIds_0207c5f8(var19 + 0x1d4, data_ov005_0215cd10[arg0->categoryIndex_3dbc_]);
            signed char* var21 = GetEquipmentBagCounts_0207c60c(var19 + 0x1d4, data_ov005_0215cd10[arg0->categoryIndex_3dbc_]);
            short var22 = var20[arg0->unknown_3de0_];
            signed char var23 = var21[arg0->unknown_3de0_];
            var20[arg0->unknown_3de0_] = var20[var18];
            var21[arg0->unknown_3de0_] = var21[var18];
            var20[var18] = var22;
            var21[var18] = var23;
            FillEquipMenuItemGrid_ov005_021555c0(arg0);
            arg0->unknown_3dcc_.unknown_0_6_ = 1;
            arg0->unknown_3daa_ = 0;
            arg0->unknown_3de0_ = -1;
            SetEquipMenuMode_ov005_0215792c(arg0, 4);
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760*)gSoundEffectManager_02108760, 1, 0);
            var0->unknown_634_ |= 0x81;
#if defined(jpn)
            arg0->unknown_1a34_ = (char*)arg0 + 0x19e8;
#else
            arg0->unknown_1a34_ = (char*)arg0 + 0x1a70;
#endif
            arg0->unknown_3dcc_.unknown_0_2_ = 1;
            arg0->unknown_3dcc_.unknown_0_3_ = 1;
        }
        else if (g_keyManager.TestKeysPressed(2))
        {
            arg0->unknown_3de0_ = -1;
            SetEquipMenuMode_ov005_0215792c(arg0, 4);
            var0->unknown_634_ |= 0x81;
#if defined(jpn)
            arg0->unknown_1a34_ = (char*)arg0 + 0x19e8;
#else
            arg0->unknown_1a34_ = (char*)arg0 + 0x1a70;
#endif
            arg0->unknown_3dcc_.unknown_0_2_ = 1;
            arg0->unknown_3dcc_.unknown_0_3_ = 1;
        }
        }
    }
}

#if defined(jpn)
#undef data_ov005_0215cd10
#endif
