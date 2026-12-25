#include <globaldefs.h>

struct Struct_020fdcb0_3 {
    int currHP_0_;
    int currMP_4_;
    int maxHP_8_;
    int maxMP_c_;
    int vocation_10_;
    unsigned char level_14_;
    char unknown_15_[0x3];
    int statusFlags_18_;
    unsigned char hasStatsChanged_1c_;
    unsigned char hasLabelChanged_1d_;
};

// USA: ResetPartyStatsCacheEntry_0201f9b8
extern "C" ARM void ResetPartyStatsCacheEntry_0201f9b8(struct Struct_020fdcb0_3* stats) {
    stats->currHP_0_ = -1;
    stats->currMP_4_ = -1;
    stats->maxHP_8_ = -1;
    stats->maxMP_c_ = -1;
    stats->vocation_10_ = 0;
    stats->level_14_ = 0;
    stats->statusFlags_18_ = 0;
    stats->hasStatsChanged_1c_ = 0;
    stats->hasLabelChanged_1d_ = 0;
}
