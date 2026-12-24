#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "Combat/CombatantRecovery.h"

struct Struct_ov017_021aa1ac {
    char unknown_0_[0xf78];
    signed char unknown_f78_[4];
    unsigned char unknown_f7c_;
};

struct Struct_ov017_021aa1ac_2 {
#if defined(jpn)
    char unknown_0_[0x868];
#else
    char unknown1_0_[0x998];
#endif
    int unknown_998_;
#if defined(jpn)
    char unknown_86c_[0x17e2 - 0x86c];
#else
    char unknown_99c_[0x19b2 - 0x99c];
#endif
    unsigned char unknown_19b2_;
};

struct Struct_ov017_021aa1ac_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    char unknown_2_[6];
    short unknown_8_[4];
    unsigned char unknown_10_;
    unsigned char unknown_11_;
    unsigned short unknown_12_;
};

extern "C" Struct_ov017_021aa1ac_2* GetMessageWindow_020421a0(void);
extern "C" void QueuePartyMemberStatusPacket_ov017_021c9e00(int memberIndex, int updateDeathState, int recalculateStats, int redrawPanels);
extern "C" void __clear(void* arg0, unsigned int arg1);
#if defined(jpn)
extern "C" void StartMessage_0204500c(Struct_ov017_021aa1ac_2* window, const char* text, int arg2);
#else
extern "C" void StartMessage_0204500c(Struct_ov017_021aa1ac_2* window, const char* text, int arg2, int arg3);
#endif
extern "C" int func_ov017_021aa080(void);

extern char gHPDroppedToOneMessageFormat_ov017_021d783c[];
extern char gAddTag_ov017_021d7868[];

// USA: func_ov017_021aa1ac
extern "C" ARM void func_ov017_021aa1ac(Struct_ov017_021aa1ac_3* arg0) {
    GameState* var0 = GameState::GetInstance();
    Struct_ov017_021aa1ac* var1 = (Struct_ov017_021aa1ac*)GetParty_02010828(var0);
    Struct_ov017_021aa1ac_2* var2 = GetMessageWindow_020421a0();
    int var3 = var1->unknown_f7c_;
    if (arg0->unknown_12_ == 0) {
        memset(arg0->unknown_8_, -1, sizeof(arg0->unknown_8_));
        arg0->unknown_11_ = 0;
        arg0->unknown_10_ = 0;
        for (int var4 = 0; var4 < var3; var4++) {
            int var5 = var1->unknown_f78_[var4];
            GameObject* var6 = GetPartyMemberBaseByIndex_0200ff1c(var0, var5);
            if (var6 == NULL) {
                continue;
            }
            Struct_020200c0* var7 = var6->unknown_ac_.unknown_84_;
            if (var7->unknown_0_ & 1) {
                continue;
            }
            var7->unknown_4_ = 1;
            QueuePartyMemberStatusPacket_ov017_021c9e00(var5, 1, 0, 1);
            arg0->unknown_8_[arg0->unknown_10_++] = var5;
        }
        if (arg0->unknown_10_ != 0) {
            char var8[0x100];
            __clear(var8, sizeof(var8));
            sprintf(var8, gHPDroppedToOneMessageFormat_ov017_021d783c, GetPartyMemberBaseByIndex_0200ff1c(var0, arg0->unknown_8_[0])->baseStats_);
            if (++arg0->unknown_11_ >= arg0->unknown_10_) {
                arg0->unknown_12_++;
            } else {
                strcat(var8, gAddTag_ov017_021d7868);
            }
#if defined(jpn)
            StartMessage_0204500c(var2, var8, 0);
#else
            StartMessage_0204500c(var2, var8, 0, 0xe3);
#endif
            var2->unknown_19b2_ = 0;
            var2->unknown_998_ = 1;
        }
        arg0->unknown_12_++;
    } else if (arg0->unknown_12_ == 1) {
        if (func_ov017_021aa080() == 0) {
            return;
        }
        if (arg0->unknown_11_ >= arg0->unknown_10_) {
            return;
        }
        char var9[0x100];
        __clear(var9, sizeof(var9));
        sprintf(var9, gHPDroppedToOneMessageFormat_ov017_021d783c, GetPartyMemberBaseByIndex_0200ff1c(var0, arg0->unknown_8_[arg0->unknown_11_])->baseStats_);
        if (++arg0->unknown_11_ >= arg0->unknown_10_) {
            arg0->unknown_12_++;
        } else {
            strcat(var9, gAddTag_ov017_021d7868);
        }
#if defined(jpn)
        StartMessage_0204500c(var2, var9, 0);
#else
        StartMessage_0204500c(var2, var9, 0, 0xe3);
#endif
        var2->unknown_19b2_ = 0;
        var2->unknown_998_ = 1;
    } else if (arg0->unknown_12_ == 2) {
        if (func_ov017_021aa080() != 0) {
            arg0->unknown_1_ = 1;
        }
    }
}
