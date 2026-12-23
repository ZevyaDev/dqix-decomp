#include "GameState/GameState.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif



struct Struct_ov003_0216201c {
#if defined(jpn)
    char unknown_0_[0x2a];
#else
    char unknown1_0_[0x36];
#endif
    short unknown_36_;
};

struct Struct_ov003_02154af4_3 {
#if defined(jpn)
    char unknown_0_[0x1f0];
    char unknown_308_[0x20c - 0x1f0];
    Struct_ov003_0216201c *unknown_324_;
    char unknown_210_[0x28c - 0x210];
#else
    char unknown1_0_[0x308];
    char unknown_308_[0x324 - 0x308];
    Struct_ov003_0216201c *unknown_324_;
    char unknown_328_[0x464 - 0x328];
#endif
    unsigned int unknown_464_;
    char unknown_468_[0x470 - 0x468];
    short *unknown_470_;
    short unknown_474_;
    char unknown_476_[0x484 - 0x476];
    short unknown_484_;
    short unknown_486_;
    short unknown_488_;
    short unknown_48a_;
    char unknown_48c_[0x49f - 0x48c];
    signed char unknown_49f_;
    char unknown_4a0_[0x4a3 - 0x4a0];
    unsigned char unknown_4a3_;
    unsigned char unknown_4a4_;
    char unknown_4a5_[0x4a9 - 0x4a5];
    unsigned char unknown_4a9_[4];
    unsigned char unknown_4ad_;
};

extern int gSoundEffectManager_02108760;
extern "C" void OpenMenuLayoutWindow_020813ec(void *, int);
struct KeyRepeat_02081f20_2;
extern "C" void ResetKeyRepeat_0208203c(KeyRepeat_02081f20_2*);
extern "C" int GetMenuLayoutWindowFirstSelectableTextId_02080468(void *, int);
struct SoundEffectManager_02108760;
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760 *, int, int);
struct MenuLayout_0207fe44;
extern "C" void CloseMenuLayoutWindows_0207fe44(MenuLayout_0207fe44*);
extern "C" int CountCharactersOutsideParty_ov003_02160b84(void *);
extern "C" int func_ov003_02160a68(Struct_ov003_02154af4_3 *);
extern "C" int func_ov003_02160854(Struct_ov003_02154af4_3 *);
extern "C" void func_ov003_02160c58(Struct_ov003_02154af4_3 *, short *, short *);
extern "C" void SetMenuLayoutWindowPalette_02080c68(void *, int, int);
extern "C" void *func_0205ec34();
extern "C" unsigned char *func_02053c6c(unsigned char *);
extern "C" int GetOwnPartyOrder_02011494(char*, void*);
extern "C" void SetFlag_0206df6c(void *, unsigned char *, int, int);
extern "C" int func_0206dfb0(int, unsigned char *, int);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char *, int);
extern "C" void LearnSkillEntry_02083acc(unsigned char *, int);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int, int, int, int);
extern "C" void func_ov017_021ccfd0(int);

// USA: func_ov003_0216201c
extern "C" ARM void func_ov003_0216201c(Struct_ov003_02154af4_3 *arg0) {
    GameState *var0        = GameState::GetInstance();
    unsigned char *var1    = (unsigned char *)GetParty_02010828(var0);
    unsigned char *var2  = (unsigned char *) func_0205ec34();
    unsigned char *var3 = func_02053c6c((unsigned char *) var0->GetPartyMemberByIndex(0));
    unsigned char var4  = arg0->unknown_4a4_;
    Struct_ov003_0216201c *var5     = arg0->unknown_324_;

    if (var4 == 0) {
        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
        arg0->unknown_488_ = 0x1e;
        if (*((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0xf7c) == 1) {
            arg0->unknown_488_ = 0x1d;
        }
        arg0->unknown_48a_   = GetMenuLayoutWindowFirstSelectableTextId_02080468(var5, arg0->unknown_488_);
        arg0->unknown_474_   = arg0->unknown_48a_;
        var5->unknown_36_ = arg0->unknown_48a_;
        OpenMenuLayoutWindow_020813ec(var5, arg0->unknown_488_);
        ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_308_);
        arg0->unknown_470_  = 0;
        arg0->unknown_4a4_ = arg0->unknown_4a4_ + 1;
        arg0->unknown_464_ &= ~0x300;
    } else if (var4 == 1) {
        arg0->unknown_470_ = &arg0->unknown_48a_;
        SetMenuLayoutWindowPalette_02080c68(var5, arg0->unknown_488_, 0);
        if (func_ov003_02160854(arg0) != 0) {
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
            ResetKeyRepeat_0208203c((KeyRepeat_02081f20_2*)arg0->unknown_308_);
            arg0->unknown_470_ = 0;
            switch (arg0->unknown_48a_) {
                case 0xb4:
                case 0xb7:
                    int var6 = CountCharactersOutsideParty_ov003_02160b84(arg0);
                    var6 += var1[0xf7c];
                    if (var6 == 4) {
                        arg0->unknown_484_ = 6;
                        arg0->unknown_486_ = 2;
                    } else if (*((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0x2000 + 0xc8c) == 0) {
                        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
                        arg0->unknown_4a3_  = 2;
                        arg0->unknown_4a4_ = 0;
                    } else {
                        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
                        arg0->unknown_484_  = 0x4c;
                        arg0->unknown_4a3_  = 2;
                        arg0->unknown_4a4_ = 4;
                    }
                    break;
                case 0xb8: {
                    int var7           = GetOwnPartyOrder_02011494((char*)GameState::GetInstance(), &arg0->unknown_4a9_);
                    arg0->unknown_4ad_       = var7;
                    unsigned char var8 = arg0->unknown_4ad_;
                    unsigned char var9;
                    unsigned char *var10 = arg0->unknown_4a9_;
                    for (var9 = 0; var9 < var8 - 1; var9++) {
                        if (*var10 == 0) {
                            *var10   = var10[1];
                            var10[1] = 0;
                        }
                        var10++;
                    }
                    short var11;
                    short var12;
                    arg0->unknown_4ad_ = arg0->unknown_4ad_ - 1;
                    func_ov003_02160c58(arg0, &var11, &var12);
                    if (*((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0xf7c) == 1) {
                        arg0->unknown_484_ = 0x10;
                        arg0->unknown_486_ = 2;
                    } else if (var12 == 0) {
                        arg0->unknown_484_ = 0x45;
                        arg0->unknown_486_ = 2;
                    } else {
                        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
                        arg0->unknown_484_  = 0xa;
                        arg0->unknown_4a3_  = 3;
                        arg0->unknown_4a4_ = 0;
                    }
                    break;
                }
                case 0xbe:
                case 0xbf: {
                    short var13;
                    short var14;
                    func_ov003_02160c58(arg0, &var13, &var14);
                    var14 = var14 - (var1[0xf7c] - 1);
                    if (var14 > 0) {
                        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
                        arg0->unknown_4a3_ = 4;
                        arg0->unknown_484_ = 0x13;
                        arg0->unknown_464_ |= 2;
                        arg0->unknown_4a4_ = 0;
                    } else {
                        arg0->unknown_484_ = 0x17;
                        arg0->unknown_486_ = 2;
                    }
                    break;
                }
                case 0xb5:
                case 0xb9:
                    if (*((unsigned char *)GetParty_02010828(GameState::GetInstance()) + 0x2000 + 0xc8c) != 0) {
                        CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
                        arg0->unknown_4a3_ = 5;
                        arg0->unknown_49f_ = 0;
                        SetFlag_0206df6c(var2, var2 + 0x8c, 0x785, 1);
                        arg0->unknown_484_  = 0x1d;
                        arg0->unknown_4a4_ = 0x64;
                    } else {
                        arg0->unknown_484_ = 0x1b;
                        arg0->unknown_486_ = 2;
                    }
                    break;
                case 0xb6:
                case 0xba:
                    CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
                    if (func_0206dfb0((int) var2, var2 + 0x8c, 0x784) != 0 && var3 != 0 &&
                        HasLearnedSkillEntry_02083b00(var3, 0x11e) == 0)
                    {
                        arg0->unknown_484_ = 0x59;
                        if (var3 != 0) {
                            LearnSkillEntry_02083acc(var3, 0x11e);
                        }
                        QueuePartyMemberStatusPacket_ov017_021c9e00(0, 0, 0, 0);
                        func_ov017_021ccfd0(0);
                    } else {
                        arg0->unknown_484_ = 0x44;
                    }
                    break;
            }
            SetMenuLayoutWindowPalette_02080c68(var5, arg0->unknown_488_, 1);
        } else if (func_ov003_02160a68(arg0) != 0) {
            CloseMenuLayoutWindows_0207fe44((MenuLayout_0207fe44*)var5);
            if (func_0206dfb0((int) var2, var2 + 0x8c, 0x784) != 0 && var3 != 0 &&
                HasLearnedSkillEntry_02083b00(var3, 0x11e) == 0)
            {
                arg0->unknown_484_ = 0x59;
                if (var3 != 0) {
                    LearnSkillEntry_02083acc(var3, 0x11e);
                }
                QueuePartyMemberStatusPacket_ov017_021c9e00(0, 0, 0, 0);
                func_ov017_021ccfd0(0);
            } else {
                arg0->unknown_484_ = 0x44;
            }
        }
    }
}
