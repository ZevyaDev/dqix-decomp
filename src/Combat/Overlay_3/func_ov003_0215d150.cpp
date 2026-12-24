#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0205c570;
struct TextWindowManager_0205cf1c;
struct SoundEffectManager_02108760;

#if defined(jpn)
enum { Enum_ov003_0215d150_0 = 0x18, Enum_ov003_0215d150_0_2 = -0x34, Enum_ov003_0215d150_0_3 = -0x130, Enum_ov003_0215d150_0_4 = -0x1d0, Enum_ov003_0215d150_0_5 = 0x20 };
#else
enum { Enum_ov003_0215d150_0 = 0, Enum_ov003_0215d150_0_2 = 0, Enum_ov003_0215d150_0_3 = 0, Enum_ov003_0215d150_0_4 = 0, Enum_ov003_0215d150_0_5 = 0 };
#endif

struct Struct_ov003_0215d150_2 {
    char unknown_0_[0x5c + Enum_ov003_0215d150_0_2];
    char *unknown_5c_;
    char unknown_60_[0x998 - 0x60 + Enum_ov003_0215d150_0_3 - Enum_ov003_0215d150_0_2];
    int isOpen_998_;
    char unknown_99c_[4];
    int unknown_9a0_;
};

struct Struct_ov003_02154af4_3 {
    char unknown_0_[0x64];
    Struct_0201099c_3 unknown_64_;
    char unknown_6c_[0x98 - 0x6c + Enum_ov003_0215d150_0];
    char unknown_98_[0x3b8 - 0x98];
    unsigned char step_3b8_;
    char unknown_3b9_[2];
    unsigned char goldMode_3bb_;
    unsigned char state_3bc_;
    unsigned char unknown_3bd_[4];
    signed char unknown_3c1_;
    unsigned char unknown_3c2_;
    unsigned char unknown_3c3_;
    char unknown_3c4_[0x3cc - 0x3c4];
    int totalPrice_3cc_;
    int unknown_3d0_;
    char unknown_3d4_[0x3ec - 0x3d4];
    unsigned char isFontLoading_3ec_;
    unsigned char fontLoadStep_3ed_;
    char unknown_3ee_[2];
    unsigned char isQuestersRest_3f0_;
    unsigned char isReturningToReception_3f1_;
    unsigned char unknown_3f2_;
};

struct Struct_01ff91ac_29 {
    char unknown_0_[0xb3c];
    int unknown_b3c_;
};

struct Struct_ov003_0215d150 {
    char unknown_0_[0x1840 + Enum_ov003_0215d150_0_5];
    Struct_01ff91ac_29 unknown_1840_;
};

static inline Struct_01ff91ac_29 *inline_ov003_0215d150(Struct_ov003_0215d150 *arg0) { return &arg0->unknown_1840_; }
static inline int inline_ov003_0215d150_2(Struct_01ff91ac_29 *arg0) { return arg0->unknown_b3c_; }

extern "C" Struct_ov003_0215d150_2 *GetMessageWindow_020421a0();
extern "C" int *func_0202ae18();
extern "C" Struct_ov003_0215d150 *GetZone3D_02012fe4();
extern "C" void ClearMessageParams_02046380(void *window);
struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char *, int, unsigned char);
extern "C" int IsLocalWirelessOn_0202b7d8(int *wireless);
extern "C" int IsLocalWirelessGuest_0202c540(int *wireless);
extern "C" int IsNotLocalWirelessGuest_0202c508(int *wireless);
struct Struct_02046574_2;
extern "C" void SetMessageString_02046574(Struct_02046574_2*, int, char*);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" void StartInnMessage_ov003_0215cab0(char *inn, void *text);
extern "C" void OpenInnGoldWindow_ov003_0215ddc0(char *inn);
extern "C" void func_ov003_0215df1c(void *arg0);
extern "C" void SetupInnMenuCursors_ov003_0215dd3c(char *inn);
struct TextWindowManager_0205d81c;
extern "C" void SetTextWindowPalette_0205deb4(TextWindowManager_0205d81c*, int, int);
extern "C" void EnableTouchMenuCursor_0205cef8(void *windowManager);
extern "C" void EnableKeyMenuCursor_0205cf04(void *windowManager);
extern "C" int GetCursorIndex_0205d794(Struct_0205c570 *);
struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0*, int);
extern "C" void PlaySoundEffect_0205eaa0(SoundEffectManager_02108760 *, int, int);
extern "C" void DisableTouchMenuCursor_0205cf10(void *windowManager);
extern "C" void DisableKeyMenuCursor_0205cf1c(TextWindowManager_0205cf1c *);
extern "C" int IsInnMenuConfirmPressed_ov003_0215dcb8(char *inn);
extern "C" ARM int IsInnMenuCancelPressed_ov003_0215dd00(char *inn);

extern int gSoundEffectManager_02108760;

// USA: func_ov003_0215d150
extern "C" ARM void func_ov003_0215d150(Struct_ov003_02154af4_3 *arg0) {
    GameState *var0 = GameState::GetInstance();
    Struct_ov003_0215d150_2 *var1       = GetMessageWindow_020421a0();
    int *var2       = func_0202ae18();
    Struct_ov003_0215d150 *var3      = GetZone3D_02012fe4();

    if (var1->unknown_9a0_ == 3) {
        *(unsigned char *) ((char *) var1 + 0x1000 + 0x9ae + Enum_ov003_0215d150_0_4) = 0;
    }

    unsigned char var4 = arg0->step_3b8_;
    int var5;

    if (var4 == 0) {
        ClearMessageParams_02046380(var1);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)var1, 0, arg0->unknown_3c3_);
        SetMessageNumberWidth_020465f0((unsigned char *) var1, 0, 0);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)var1, 1, arg0->totalPrice_3cc_);
        SetMessageNumberWidth_020465f0((unsigned char *) var1, 1, 0);

        int var6;
        var6 = (arg0->unknown_3d0_ == 0) ? 1 : 0;
        if (IsLocalWirelessOn_0202b7d8(var2) != 0) {
            if (IsLocalWirelessGuest_0202c540(var2) != 0) {
                var6 = 2;
            }
        }
        var1->isOpen_998_ = 1;

        char *var7 = var1->unknown_5c_;
        if (arg0->isQuestersRest_3f0_ != 0) {
            SetMessageString_02046574((Struct_02046574_2*)var1, 0, (char*)(*(void **) ((char *) var0->GetPartyMemberByIndex(0) + 0x134)));

            int var8 = 0;
            if (IsNotLocalWirelessGuest_0202c508(var2) != 0) {
                var8 = (*(short *) ((char *) var0->GetUnknownGameObject() + 4) == 0) ? 1 : 0;
            }

            if (var8 != 0) {
                AppendText_02042058(var7, ((StringList*)(&arg0->unknown_64_))->GetString((short)0x64));
            }

            if (inline_ov003_0215d150_2(inline_ov003_0215d150(var3)) == 6) {
                var5 = 0x67;
            } else if (arg0->unknown_3d0_ != 0) {
                var5 = 0x65;
            } else {
                var5 = 0x68;
            }
            AppendText_02042058(var7, ((StringList*)(&arg0->unknown_64_))->GetString((short)var5));

            if (var8 == 0) {
                AppendText_02042058(var7, ((StringList*)(&arg0->unknown_64_))->GetString((short)0x6f));
            } else {
                int var9;
                var9 = (arg0->unknown_3d0_ != 0) ? 0x66 : 0x69;
                AppendText_02042058(var7, ((StringList*)(&arg0->unknown_64_))->GetString((short)var9));
            }
        } else {
            int var10 = var6 + 0x3e8;
            AppendText_02042058(var7, ((StringList*)(&arg0->unknown_64_))->GetString((short)var10));
        }

        StartInnMessage_ov003_0215cab0((char *) arg0, var7);
        arg0->step_3b8_ = arg0->step_3b8_ + 1;
    }

    if (var4 == 1) {
        if (var1->unknown_9a0_ != 3) {
            return;
        }
        arg0->isFontLoading_3ec_ = 1;
        arg0->fontLoadStep_3ed_ = 0;
        arg0->step_3b8_ = arg0->step_3b8_ + 1;
    }
    if (var4 == 2) {
        if (arg0->isFontLoading_3ec_ != 0) {
            return;
        }
        if (arg0->unknown_3f2_ == 0) {
            OpenInnGoldWindow_ov003_0215ddc0((char *) arg0);
        }
        func_ov003_0215df1c(arg0);
        SetTextWindowPalette_0205deb4((TextWindowManager_0205d81c*)arg0->unknown_98_, 0, 0);
        arg0->step_3b8_ = arg0->step_3b8_ + 1;
    }
    if (var4 == 3) {
        arg0->unknown_3c1_ = 0;
        SetupInnMenuCursors_ov003_0215dd3c((char *) arg0);
        EnableTouchMenuCursor_0205cef8(arg0->unknown_98_);
        EnableKeyMenuCursor_0205cf04(arg0->unknown_98_);
        arg0->step_3b8_ = arg0->step_3b8_ + 1;
    }
    if (var4 == 4) {
        arg0->unknown_3c2_ = 1;
        arg0->unknown_3c1_ = GetCursorIndex_0205d794((Struct_0205c570 *) arg0->unknown_98_);
        if (IsInnMenuConfirmPressed_ov003_0215dcb8((char *) arg0) != 0) {
            arg0->unknown_3c2_ = 0;
            CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)arg0->unknown_98_, 0);
            PlaySoundEffect_0205eaa0((SoundEffectManager_02108760 *) &gSoundEffectManager_02108760, 1, 0);
            DisableTouchMenuCursor_0205cf10(arg0->unknown_98_);
            DisableKeyMenuCursor_0205cf1c((TextWindowManager_0205cf1c *) arg0->unknown_98_);
            switch (arg0->unknown_3bd_[arg0->unknown_3c1_]) {
            case 0: arg0->state_3bc_ = 2; break;
            case 1: arg0->state_3bc_ = 3; break;
            case 2: arg0->state_3bc_ = 4; break;
            }
            arg0->step_3b8_ = 0;
        } else {
            if (IsInnMenuCancelPressed_ov003_0215dd00((char *) arg0) != 0) {
                arg0->unknown_3c2_ = 0;
                CloseTextWindows_0205d6a0((TextWindowManager_0205d6a0*)arg0->unknown_98_, 0);
                DisableTouchMenuCursor_0205cf10(arg0->unknown_98_);
                DisableKeyMenuCursor_0205cf1c((TextWindowManager_0205cf1c *) arg0->unknown_98_);
                arg0->state_3bc_ = 4;
                arg0->step_3b8_ = 0;
            }
        }
    }
}
