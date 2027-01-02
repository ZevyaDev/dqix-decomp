#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02167b34_2384 = 0x8b8 };
enum { Enum_ov003_02167b34_118 = 0x46 };
#else
enum { Enum_ov003_02167b34_2384 = 0x950 };
enum { Enum_ov003_02167b34_118 = 0x76 };
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov003_02167b34 {
    unsigned int strength_0_0_ : 10;
    unsigned int agility_1_2_ : 10;
    unsigned int resilience_2_4_ : 10;
    unsigned int deftness_4_0_ : 10;
    unsigned int charm_5_2_ : 10;
    unsigned int magicalMending_6_4_ : 10;
    unsigned int magicalMight_8_0_ : 10;
    unsigned int maxHP_9_2_ : 10;
    unsigned int maxMP_a_4_ : 10;
    unsigned int style_c_0_ : 10;
    unsigned char unknown_e_[0x138 - 0x10];
    int experience_138_[0xd];
    unsigned short levels_16c_[0xd];
    unsigned char revocationCounts_186_[0x464 - 0x186];
    unsigned char skillPoints_464_[0x49c - 0x464];
    unsigned char gender_49c_0_ : 1;
    unsigned char unknown_49d_[Enum_ov003_02167b34_2384 - 0x49d];
    int vocation_950_;
};

struct Struct_ov003_02167b34_2;
struct Struct_ov003_02167b34_3 {
    unsigned char unknown_0_[0x10];
    void* pMenuLayout_10_;
    unsigned char unknown_14_[Enum_ov003_02167b34_118 - 0x14];
    signed char memberIndex_76_;
};

extern "C" void* func_02053c6c(unsigned char* gameObject);
extern "C" void CalculatePartyMemberStats_02083e28(void* memberData, int outStats);
extern "C" void FillMemberInfoPanelProfile_ov003_02167e28(Struct_ov003_02167b34_3* memberInfoPanel, BaseCombatStats* name, int gender, unsigned char vocation, int revocationCount, int level, int experience);
extern "C" void FillMemberInfoPanelSkills_ov003_02167fa4(Struct_ov003_02167b34_3* memberInfoPanel, int vocation, unsigned char* skillPoints);
extern "C" void FillMemberInfoPanelStats_ov003_02168088(struct Struct_ov003_02167b34_2* memberInfoPanel, int* stats);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

static inline BaseCombatStats* inline_02069120(GameObject* arg0) { SDK_NULL_ASSERT(arg0); return arg0->baseStats_; }

// USA: func_ov003_02167b34
extern "C" ARM void func_ov003_02167b34(Struct_ov003_02167b34_3* arg0) {
    GameObject* var0 = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), arg0->memberIndex_76_);
    if (var0 == 0) return;
    Struct_ov003_02167b34* var1 = (Struct_ov003_02167b34*)func_02053c6c((unsigned char*)var0);
    CalculatePartyMemberStats_02083e28(var1, 0);
    FillMemberInfoPanelProfile_ov003_02167e28(arg0, inline_02069120(var0), var1->gender_49c_0_, var1->vocation_950_, var1->revocationCounts_186_[var1->vocation_950_], var1->levels_16c_[var1->vocation_950_], var1->experience_138_[var1->vocation_950_]);
    FillMemberInfoPanelSkills_ov003_02167fa4(arg0, var1->vocation_950_ & 0xff, var1->skillPoints_464_);
    int var2[12];
    var2[0] = var1->strength_0_0_;
    var2[1] = var1->agility_1_2_;
    var2[2] = var1->resilience_2_4_;
    var2[3] = var1->deftness_4_0_;
    var2[4] = var1->charm_5_2_;
    var2[5] = var1->magicalMending_6_4_;
    var2[6] = var1->magicalMight_8_0_;
    var2[7] = var1->maxHP_9_2_;
    var2[8] = var1->maxMP_a_4_;
    var2[9] = var0->baseStats_->primaryStats.attack;
    var2[10] = var0->baseStats_->primaryStats.defense;
    var2[11] = var1->style_c_0_;
    FillMemberInfoPanelStats_ov003_02168088((struct Struct_ov003_02167b34_2*)arg0, var2);
    OpenMenuLayoutWindow_020813ec(arg0->pMenuLayout_10_, 0);
}
