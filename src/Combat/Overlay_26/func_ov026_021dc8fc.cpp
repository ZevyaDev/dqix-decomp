#include "Resource/ActionDataTables.h"
#include <globaldefs.h>

#if defined(jpn)
enum Enum_02000c9c_F { Enum_02000c9c_F_336 = 0x144, Enum_02000c9c_F_2384 = 0x8b8, Enum_02000c9c_F_135 = 0xc7 };
#else
enum Enum_02000c9c_F { Enum_02000c9c_F_336 = 0x150, Enum_02000c9c_F_2384 = 0x950, Enum_02000c9c_F_135 = 0x87 };
#endif

#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov000_0217193c;
struct Struct_ov000_02171614;
struct Struct_ov000_02171b3c;
struct Struct_ov000_02171640;
struct Struct_ov000_02171968;
struct SpellTable_0209a9dc_2;
struct PartyMemberData_020839dc;
struct PartyMemberData_0207d300;
struct PartyMemberData_0206f81c;
struct Struct_ov026_021dc8fc_4;
struct Struct_ov026_021dc8fc_5 {
    char unknown_0_[8];
    unsigned int unknown_8_0_ : 4;
    unsigned int unknown_8_4_ : 5;
    unsigned int unknown_9_1_ : 1;
    unsigned int unknown_9_2_ : 2;
    unsigned int unknown_9_4_ : 20;
    char unknown_c_[8];
    unsigned short unknown_14_;
    char unknown_16_[2];
    unsigned int unknown_18_0_ : 12;
    unsigned int unknown_19_4_ : 4;
    unsigned int unknown_1a_0_ : 16;
};
struct ItemData_0201099c_9 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 5;
    unsigned int unknown_9_1_ : 23;
    char unknown_c_[8];
    unsigned short unknown_14_;
    char unknown_16_[10];
};
struct ItemData_0206f81c_8 {
    char unknown_0_[8];
    unsigned int category_8_0_ : 4;
    unsigned int unknown_8_4_ : 28;
    char unknown_c_[0xc];
    short itemId_18_;
    char unknown_1a_[6];
};
struct ItemTable_0201099c_10 { char unknown_0_[0x18]; };
struct Struct_ov026_021d8ba0_4 { char unknown_0_[0xd0]; ItemTable_0201099c_10 unknown_d0_; };
struct Struct_ov026_021db090_4 {
    char unknown_0_[0x10];
    unsigned char unknown_10_[8];
    signed char unknown_18_;
    char unknown_19_[Enum_02000c9c_F_135 - 0x19];
    unsigned char unknown_87_;
};
struct Struct_ov026_021dc8fc {
    char unknown_0_[0x454];
    short heldItems_454_[8];
    char unknown_464_[0x488 - 0x464];
    short unknown_488_[9];
    char unknown_49a_[Enum_02000c9c_F_2384 - 0x49a];
    int unknown_950_;
};
struct Struct_ov017_021af66c_5 { char unknown_0_[Enum_02000c9c_F_336]; Struct_ov026_021dc8fc* unknown_150_; };
struct Struct_ov026_021dc8fc_2 { unsigned short unknown_0_, unknown_2_; char unknown_4_[6]; unsigned short unknown_a_; };
struct SpellEntry_0209a9dc_3 { unsigned short spellId_0_, actionId_2_; };
struct Struct_0208ab34_3 { char unknown_0_[0xf78]; unsigned char unknown_f78_[4]; unsigned char unknown_f7c_; };
struct Struct_ov026_021dc8fc_3 {
    char unknown_0_[0x22];
    unsigned short unknown_22_0_ : 2;
    unsigned short unknown_22_2_ : 4;
    unsigned short unknown_22_6_ : 10;
};

extern "C" int func_02053c6c(unsigned char*);
extern "C" Struct_ov026_021db090_4* FindPartyMemberPanel_ov026_021dae60(Struct_ov026_021d8ba0_4*, int);
extern "C" void func_ov000_0217193c(Struct_ov000_0217193c*);
extern "C" void func_ov000_02171614(Struct_ov000_02171614*);
extern "C" ItemData_0201099c_9* FindItemData_020dedd0(ItemTable_0201099c_10*, int);
extern "C" void LearnSkillEntry_02083acc(unsigned char*, int);
extern "C" void ClearLearnedSkillEntry_02083b28(unsigned char*, int);
extern "C" int HasLearnedSkillEntry_02083b00(unsigned char*, int);
extern "C" int CollectLearnedSpellIds_020839dc(PartyMemberData_020839dc*, unsigned char*, int);
extern "C" SpellEntry_0209a9dc_3* FindSpellEntry_0209a9dc(SpellTable_0209a9dc_2*, int);
extern "C" Struct_ov026_021dc8fc_5* FindActionData_02079e2c(char*, int);
extern "C" void func_ov000_02171640(Struct_ov000_02171640*, int, int);
extern "C" void SetPanelAbility_ov000_02171968(Struct_ov000_02171968*, int, int);
extern "C" int CountHeldItems_02083960(PartyMemberData_0207d300*);
extern "C" void func_ov000_02171b3c(Struct_ov000_02171b3c*);
extern "C" void SetPanelItem_ov000_02171b68(void*, int, void*);
extern "C" ItemData_0206f81c_8* FindEquippedItem_02083554(PartyMemberData_0206f81c*, int);
extern "C" int IsAsleep_020882f8(unsigned char*);
extern "C" int func_ov026_021dce1c(Struct_ov026_021dc8fc_4*);
extern "C" Struct_ov026_021dc8fc_2* FindSkillEntry_0209a594(void*, int);
extern "C" int CollectVocationSpellIds_0209ab7c(SpellTable_0209a9dc_2*, GameObject*, unsigned char*);

// USA: func_ov026_021dc8fc
extern "C" ARM void func_ov026_021dc8fc(void*, void*, void*, Struct_ov026_021d8ba0_4* arg3,
                                        void* arg4, SpellTable_0209a9dc_2* arg5, int arg6) {
    GameState* var0 = GameState::GetInstance();
    GameObject* var1 = GetPartyMemberBaseByIndex_0200ff1c(var0, arg6);
    if (!var1) return;
    Struct_ov026_021dc8fc* var2 = (Struct_ov026_021dc8fc*)func_02053c6c((unsigned char*)var1);
    if (!var2) return;
    Struct_ov026_021db090_4* var3 = FindPartyMemberPanel_ov026_021dae60(arg3, arg6);
    if (!var3) return;
    func_ov000_0217193c((Struct_ov000_0217193c*)var3);
    func_ov000_02171614((Struct_ov000_02171614*)var3);
    short var4[0x11f];
    unsigned char var5[0x42];
    Struct_ov026_021dc8fc_5* var6[0xd5];
    int var7[8];
    int var8 = 0;
    memset(var4, -1, sizeof(var4));
    for (int var9 = 0x56f9; var9 <= 0x5712; ++var9) {
        short* var10 = ((Struct_ov017_021af66c_5*)var1)->unknown_150_->heldItems_454_;
        int var11 = 0;
        for (int var12 = 0; var12 < 8; ++var12) {
            if (var9 == var10[var12]) { var11 = 1; break; }
        }
        ItemData_0201099c_9* var13 = FindItemData_020dedd0(&arg3->unknown_d0_, (short)var9);
        if (var13 && var13->unknown_8_4_ == 0x1f) {
            if (var11) LearnSkillEntry_02083acc((unsigned char*)var2, var13->unknown_14_);
            else ClearLearnedSkillEntry_02083b28((unsigned char*)var2, var13->unknown_14_);
        }
    }
    for (unsigned short var14 = 0; var14 < 0x11f; ++var14) {
        if (HasLearnedSkillEntry_02083b00((unsigned char*)var2, var14)) {
            Struct_ov026_021dc8fc_2* var15 = FindSkillEntry_0209a594(arg4, var14);
            if (var15 && var15->unknown_2_) {
                var4[var15->unknown_a_] = var15->unknown_2_;
                ++var8;
            }
        }
    }
    for (int var16 = 0; var16 < 0x11e; ++var16) {
        if (var4[var16] < 0) {
            for (int var17 = var16 + 1; var17 < 0x11f; ++var17) {
                if (var4[var17] >= 0) {
                    var4[var16] = var4[var17];
                    var4[var17] = -1;
                    break;
                }
            }
        }
    }
    int var18;
    if (((Struct_ov017_021af66c_5*)var1)->unknown_150_->unknown_950_ == 0)
        var18 = CollectLearnedSpellIds_020839dc((PartyMemberData_020839dc*)var2, var5, 0x80);
    else var18 = CollectVocationSpellIds_0209ab7c(arg5, var1, var5);
    for (int var19 = 0; var19 < var18; ++var19) {
        SpellEntry_0209a9dc_3* var20 = FindSpellEntry_0209a9dc(arg5, var5[var19]);
        if (var20 && var20->actionId_2_) var4[var8++] = var20->actionId_2_;
    }
    ActionTables_02108e10* var21 = GetActionTables_020797dc();
    for (int var22 = 0; var22 < var8; ++var22) var6[var22] = FindActionData_02079e2c((char*)var21, var4[var22]);
    int var23 = 0;
    int var24;
    int var25 = 0;
    for (var24 = 0; var24 < var8; ++var24) {
        Struct_ov026_021dc8fc_5* var26 = var6[var24];
        if (var26 && (var26->unknown_9_2_ & 2)) {
            if (var26->unknown_19_4_ == 2) {
                func_ov000_02171640((Struct_ov000_02171640*)var3, var23, (int)var26);
                ++var23;
            } else if (var26->unknown_19_4_ == 1) {
                SetPanelAbility_ov000_02171968((Struct_ov000_02171968*)var3, var25, (int)var26);
                ++var25;
            }
        }
    }
    int var27 = CountHeldItems_02083960((PartyMemberData_0207d300*)var2);
    for (int var28 = 0; var28 < 8; ++var28) var7[var28] = var2->heldItems_454_[var28];
    short* var29 = var2->unknown_488_;
    int var30;
    unsigned char var31[8] = {7, 8, 0, 1, 6, 4, 5, 0xff};
    int var32;
    var30 = 0;
    func_ov000_02171b3c((Struct_ov000_02171b3c*)var3);
    for (var32 = 0; var32 < 16; ++var32) {
        if (var32 < 8) {
            if (var32 < var27) {
                ItemData_0201099c_9* var33 = FindItemData_020dedd0(&arg3->unknown_d0_, (short)var7[var32]);
                if (var33) {
                    SetPanelItem_ov000_02171b68(var3, var30, var33);
                    ++var30;
                }
            }
        } else {
            if (var32 == 8) {
                if (var30 > 4) var30 = 8;
                else if (var30 > 0) var30 = 4;
            }
            unsigned char var34 = var31[var32 - 8];
            if (var34 == 0xff) continue;
            ItemData_0206f81c_8* var35 = FindEquippedItem_02083554((PartyMemberData_0206f81c*)var2, var29[var34]);
            if (var35 && var35->itemId_18_ > 0) {
                int var36 = var35->category_8_0_ <= 7 ? 1 : 0;
                if (var36) {
                    SetPanelItem_ov000_02171b68(var3, var30, var35);
                    ++var30;
                }
            }
        }
    }
    int var37 = 0;
    var3->unknown_87_ = 0;
    Struct_0208ab34_3* var38 = (Struct_0208ab34_3*)GetParty_02010828(var0);
    for (int var39 = 0; var39 < var38->unknown_f7c_; ++var39) {
        if (arg6 == var38->unknown_f78_[var39]) { var37 = 1; break; }
    }
    GameObject* var40 = var0->GetCombatantByIndex(arg6);
    if (var40) {
        if (IsAsleep_020882f8((unsigned char*)var40->currentStats_) ||
            ((Struct_ov026_021dc8fc_3*)var40->currentStats_)->unknown_22_2_ ||
            func_ov026_021dce1c((Struct_ov026_021dc8fc_4*)var40)) {
            var3->unknown_87_ = 0;
            var3->unknown_10_[var3->unknown_18_] = 100;
        } else if (var37) var3->unknown_87_ = 1;
    }
}
