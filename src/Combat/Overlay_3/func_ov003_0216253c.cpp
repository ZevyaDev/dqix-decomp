#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
struct Struct_ov003_0216201c {
    char unknown_0_[0x2a];
    short unknown_36_;
};

struct Struct_ov003_02154af4_3 {
    char unknown_0_[0x1f0];
    char unknown_308_[0x20c - 0x1f0];
    Struct_ov003_0216201c *unknown_324_;
    char unknown_210_[0x28c - 0x210];
    unsigned int unknown_464_;
    char unknown_290_[0x298 - 0x290];
#else
struct Struct_ov003_0216201c {
    char unknown_0_[0x36];
    short unknown_36_;
};

struct Struct_ov003_02154af4_3 {
    char unknown_0_[0x308];
    char unknown_308_[0x324 - 0x308];
    Struct_ov003_0216201c *unknown_324_;
    char unknown_328_[0x464 - 0x328];
    unsigned int unknown_464_;
    char unknown_468_[0x470 - 0x468];
#endif
    short *unknown_470_;
    short unknown_474_;
    char unknown_476_[0x480 - 0x476];
    short unknown_480_;
    char unknown_482_[0x484 - 0x482];
    short unknown_484_;
    short unknown_486_;
    short unknown_488_;
    char unknown_48a_[0x48c - 0x48a];
    short unknown_48c_;
    char unknown_48e_[0x49f - 0x48e];
    signed char unknown_49f_;
    char unknown_4a0_[0x4a3 - 0x4a0];
    unsigned char unknown_4a3_;
    unsigned char unknown_4a4_;
};

struct Struct_ov003_0216253c {
    signed char unknown_0_0_ : 6;
    char unknown_1_[0x13f - 1];
    unsigned char unknown_13f_0_ : 3;
};

extern int gSoundEffectManager_02108760;
extern "C" unsigned int *func_020d6c00();
struct MenuLayout_02081198;
extern "C" void SetMenuLayoutWindowTransparent_02081198(MenuLayout_02081198*, int, int);
struct MenuLayout_02081164;
extern "C" void SetMenuLayoutWindowFrameless_02081164(MenuLayout_02081164*, int, int);
extern "C" void OpenMenuLayoutWindow_020813ec(void *, int);
extern "C" void func_ov003_02165c9c(Struct_ov003_02154af4_3 *);
struct KeyRepeat_02081f20_2;
extern "C" void ResetKeyRepeat_0208203c(KeyRepeat_02081f20_2*);
extern "C" int GetMenuLayoutWindowFirstSelectableTextId_02080468(void *, int);
extern "C" void SetGlobalFlags_020466e4(unsigned int *, unsigned int);
extern "C" void func_ov003_02165bd8(Struct_ov003_02154af4_3 *);
extern "C" void func_ov003_02161438(void*);
extern "C" int func_ov003_02160854(Struct_ov003_02154af4_3 *);
extern "C" int func_ov003_021614e8(int);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760 *, int, int);
struct MenuLayout_0207fe44;
extern "C" void CloseMenuLayoutWindows_0207fe44(MenuLayout_0207fe44*);
extern "C" Struct_ov003_0216253c * func_ov003_02160bd0(void*, int);
extern "C" int *func_0202ae18();
extern "C" int IsLocalWirelessOn_0202b7d8(int *);
extern "C" int IsNotLocalWirelessGuest_0202c508(int *);
extern "C" void func_ov017_02195540(unsigned char *);
extern "C" int func_ov003_02160b84(void *);
extern "C" int func_ov003_02160a68(Struct_ov003_02154af4_3 *);
extern "C" void func_ov003_021612c0(Struct_ov003_02154af4_3 *);
extern "C" int func_ov003_02161344(Struct_ov003_02154af4_3 *);
extern "C" void func_ov003_02161480(Struct_ov003_02154af4_3 *);
extern "C" int UpdateCallUpPattyMember_ov003_021669f0(Struct_ov003_02154af4_3 *);

// USA: func_ov003_0216253c
extern "C" ARM void func_ov003_0216253c(Struct_ov003_02154af4_3 *arg0) {
    Struct_ov003_0216201c *var0    = arg0->unknown_324_;
    unsigned int *var1  = func_020d6c00();
    unsigned char var2 = arg0->unknown_4a4_;

    if (var2 == 0) {
        arg0->unknown_480_   = -1;
        arg0->unknown_49f_   = 0;
        arg0->unknown_488_   = 6;
        arg0->unknown_48c_   = -1;
        arg0->unknown_474_   = arg0->unknown_48c_;
        var0->unknown_36_ = arg0->unknown_48c_;
        SetMenuLayoutWindowTransparent_02081198((MenuLayout_02081198*)var0, 0x15, 1);
        SetMenuLayoutWindowFrameless_02081164((MenuLayout_02081164*)var0, 0x15, 1);
        OpenMenuLayoutWindow_020813ec(var0, 0x15);
        func_ov003_02165c9c(arg0);
        ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_308_);
        arg0->unknown_470_ = 0;
        arg0->unknown_464_ |= 0x780000;
        if (arg0->unknown_464_ & 1) {
            arg0->unknown_464_ |= 0x800000;
        }
        arg0->unknown_4a4_ = arg0->unknown_4a4_ + 1;
    } else if (var2 == 1) {
        arg0->unknown_484_ = 0x48;
        arg0->unknown_464_ |= 2;
        arg0->unknown_4a4_ = 4;
    } else if (var2 == 4) {
        arg0->unknown_480_   = -1;
        arg0->unknown_49f_   = 0;
        arg0->unknown_488_   = 6;
        arg0->unknown_48c_   = GetMenuLayoutWindowFirstSelectableTextId_02080468(var0, arg0->unknown_488_);
        arg0->unknown_474_   = arg0->unknown_48c_;
        var0->unknown_36_ = arg0->unknown_48c_;
        SetMenuLayoutWindowTransparent_02081198((MenuLayout_02081198*)var0, 0x15, 1);
        SetMenuLayoutWindowFrameless_02081164((MenuLayout_02081164*)var0, 0x15, 1);
        OpenMenuLayoutWindow_020813ec(var0, 0x15);
        func_ov003_02165c9c(arg0);
        arg0->unknown_464_ |= 0x780000;
        if (arg0->unknown_464_ & 1) {
            arg0->unknown_464_ |= 0x800000;
        }
        ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_308_);
        arg0->unknown_470_  = 0;
        arg0->unknown_4a4_ = arg0->unknown_4a4_ + 1;
        SetGlobalFlags_020466e4(var1, 0x40);
        arg0->unknown_464_ |= 0x400;
    } else if (var2 == 5) {
        arg0->unknown_470_ = &arg0->unknown_48c_;
        arg0->unknown_464_ |= 1;
        func_ov003_02165bd8(arg0);
        if (arg0->unknown_464_ & 0x1000000) {
            arg0->unknown_464_ |= 0x780000;
            if (arg0->unknown_464_ & 1) {
                arg0->unknown_464_ |= 0x800000;
            }
        }
        int var3 = arg0->unknown_48c_ - 0x15 + arg0->unknown_49f_ * 4;
        func_ov003_02161438(arg0);
        if (func_ov003_02160854(arg0) != 0) {
            if (var3 == *((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0x2000 + 0xc8c)) {
                if (func_ov003_021614e8((int) arg0) != 0) {
                    return;
                }
                PlaySoundEffect_0205eaa0((SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
                ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_308_);
                arg0->unknown_470_ = 0;
                CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var0);
                arg0->unknown_464_ |= 0x80000;
                arg0->unknown_484_  = 0x4d;
                arg0->unknown_4a4_ = 100;
                arg0->unknown_464_ |= 0x800;
            }
            Struct_ov003_0216253c *var4 = func_ov003_02160bd0(arg0, var3);
            if (var4 == NULL) {
                return;
            }
            int var5 = var4->unknown_0_0_;
            if (var5 < 0) {
                return;
            }
            arg0->unknown_480_ = var5;
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_308_);
            arg0->unknown_470_ = 0;
            CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var0);
            arg0->unknown_464_ |= 0x80000;
            arg0->unknown_464_ |= 8;
            unsigned char *var6 = (unsigned char *) GetGameResources();
            int *var7           = func_0202ae18();
            if (IsLocalWirelessOn_0202b7d8(var7) != 0 && IsNotLocalWirelessGuest_0202c508(var7) != 0) {
                func_ov017_02195540(var6);
            }
            int var8 = *((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0xf7c);
            int var9 = func_ov003_02160b84(arg0);
            if (var8 + var9 == 4) {
                CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var0);
                arg0->unknown_464_ |= 0x80000;
                arg0->unknown_484_  = 6;
                arg0->unknown_486_  = 2;
                arg0->unknown_4a3_  = 1;
                arg0->unknown_4a4_ = 0;
            } else {
                int var10 = var4->unknown_13f_0_;
                if (var10 == 2 || var10 == 4) {
                    arg0->unknown_484_  = 0x52;
                    arg0->unknown_4a4_ = 9;
                    arg0->unknown_464_ |= 2;
                    arg0->unknown_464_ |= 0x8000;
                } else if (var10 == 3) {
                    arg0->unknown_484_  = 0x53;
                    arg0->unknown_4a4_ = 9;
                    arg0->unknown_464_ |= 2;
                    arg0->unknown_464_ |= 0x8000;
                } else {
                    arg0->unknown_484_  = 0x3d;
                    arg0->unknown_4a4_ = 8;
                    arg0->unknown_464_ |= 2;
                    arg0->unknown_464_ |= 0x8000;
                }
            }
            arg0->unknown_464_ |= 0x800;
        } else {
            if (func_ov003_02160a68(arg0) == 0) {
                return;
            }
            CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var0);
            arg0->unknown_464_ |= 0x80000;
            arg0->unknown_484_  = 2;
            arg0->unknown_4a3_  = 1;
            arg0->unknown_4a4_ = 0;
            arg0->unknown_464_ |= 0x800;
        }
    } else if (var2 == 6) {
        func_ov003_021612c0(arg0);
        arg0->unknown_4a4_ = arg0->unknown_4a4_ + 1;
    } else if (var2 == 7) {
        int var11 = func_ov003_02161344(arg0);
        if (var11 != -1) {
            if (var11 == 1) {
                arg0->unknown_484_  = 7;
                arg0->unknown_4a3_  = 3;
                arg0->unknown_4a4_ = 0;
                arg0->unknown_464_ |= 0x100;
            }
        } else {
            arg0->unknown_480_  = -1;
            arg0->unknown_484_  = 4;
            arg0->unknown_4a4_ = 4;
            arg0->unknown_464_ &= ~8;
        }
    } else if (var2 == 8) {
        func_ov003_02161480(arg0);
        arg0->unknown_4a4_ = 10;
    } else if (var2 == 9) {
        func_ov003_02161480(arg0);
        arg0->unknown_4a4_ = 11;
    } else if (var2 == 10) {
        if (UpdateCallUpPattyMember_ov003_021669f0(arg0) != 0) {
            arg0->unknown_4a3_  = 7;
            arg0->unknown_4a4_ = 0;
        }
    } else if (var2 == 11) {
        if (UpdateCallUpPattyMember_ov003_021669f0(arg0) != 0) {
            arg0->unknown_4a3_  = 1;
            arg0->unknown_484_  = 2;
            arg0->unknown_4a4_ = 0;
        }
    } else if (var2 == 100) {
        func_ov003_021612c0(arg0);
        arg0->unknown_4a4_ = arg0->unknown_4a4_ + 1;
    } else if (var2 == 101) {
        int var12 = func_ov003_02161344(arg0);
        if (var12 != -1) {
            if (var12 == 1) {
                arg0->unknown_484_  = 0x4e;
                arg0->unknown_4a3_  = 4;
                arg0->unknown_4a4_ = 0;
                arg0->unknown_464_ |= 2;
            }
        } else {
            if (*((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0x2000 + 0xc8c) == 0) {
                arg0->unknown_4a4_ = 0;
            } else {
                arg0->unknown_484_  = 4;
                arg0->unknown_4a4_ = 4;
            }
        }
    }
}
