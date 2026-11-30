#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov002_02154c30_5 {
    unsigned int statusFlags_0_;
    unsigned short currHP_4_;
    unsigned short currMP_6_;
};
struct Struct_ov002_02154c30 {
    unsigned char unknown_0_[0x30];
    unsigned short maxHP_30_;
    unsigned short maxMP_32_;
};
struct Struct_ov002_02154c30_2 {
#if defined(jpn)
    unsigned char unknown_0_[0x8b8];
#else
    unsigned char unknown1_0_[0x950];
#endif
    int vocation_950_;
};
struct Struct_ov002_02154c30_3 {
    unsigned char unknown_0_[0x130];
    Struct_ov002_02154c30_5 *pStatus_130_;
    Struct_ov002_02154c30 *pBaseStats_134_;
#if defined(jpn)
    unsigned char unknown_138_[0x144 - 0x138];
#else
    unsigned char unknown1_138_[0x150 - 0x138];
#endif
    Struct_ov002_02154c30_2 *pPartyMemberData_150_;
};
struct Struct_ov002_02154c30_4 {
    unsigned int statusFlags_0_;
    unsigned short currHP_4_;
    unsigned short maxHP_6_;
    unsigned short currMP_8_;
    unsigned short maxMP_a_;
    unsigned char level_c_;
    unsigned char vocation_d_;
    unsigned char unknown_e_[2];
};

extern "C" int GetLevel_0202053c(void *gameObject);

static inline int inline_ov002_02154c30_2(unsigned short *arg0) { return *arg0; }
static inline int inline_ov002_02154c30_3(unsigned int *arg0) { return *arg0; }
static inline int inline_ov002_02154c30(int *arg0) { return *arg0; }

// USA: UpdatePartyStatsCache_ov002_02154c30
extern "C" ARM int UpdatePartyStatsCache_ov002_02154c30(Struct_ov002_02154c30_4 *statsCache) {
    int isChanged = 0;
    void *gameState    = GameState::GetInstance();
    Struct_ov002_02154c30_3 *member;
    Struct_ov002_02154c30_4 *entry;
    int i;
    for (i = 0; i < 4; i++) {
        member = (Struct_ov002_02154c30_3 *)((GameState*)gameState)->GetPartyMemberByIndex(i);
        if (member == 0) continue;
        entry = &statsCache[i];
        if (!(entry->currHP_4_ != inline_ov002_02154c30_2(&member->pStatus_130_->currHP_4_) || entry->maxHP_6_ != inline_ov002_02154c30_2(&member->pBaseStats_134_->maxHP_30_) || entry->currMP_8_ != inline_ov002_02154c30_2(&member->pStatus_130_->currMP_6_) || entry->maxMP_a_ != inline_ov002_02154c30_2(&member->pBaseStats_134_->maxMP_32_) ||
              entry->vocation_d_ != inline_ov002_02154c30(&member->pPartyMemberData_150_->vocation_950_) || entry->level_c_ != GetLevel_0202053c(member) || entry->statusFlags_0_ != inline_ov002_02154c30_3(&member->pStatus_130_->statusFlags_0_)))
            continue;
        entry->currHP_4_   = member->pStatus_130_->currHP_4_;
        entry->maxHP_6_   = member->pBaseStats_134_->maxHP_30_;
        entry->currMP_8_   = member->pStatus_130_->currMP_6_;
        entry->maxMP_a_   = member->pBaseStats_134_->maxMP_32_;
        entry->vocation_d_   = member->pPartyMemberData_150_->vocation_950_;
        entry->level_c_   = GetLevel_0202053c(member);
        entry->statusFlags_0_   = member->pStatus_130_->statusFlags_0_;
        isChanged = 1;
    }
    return isChanged;
}
