#include <globaldefs.h>

extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void ShowPartyWeaponsAndShields_ov000_021639b4(void);

struct Struct_ov025_021e4450 {
    char unknown_0_[0xc];
    int pBattle_c_;
    char unknown_10_[0x1c4 - 0xc - 4];
    int flags_1c4_;
};

// USA: ShowBACTPartyWeaponsAndShields_ov025_021eb00c
extern "C" ARM void ShowBACTPartyWeaponsAndShields_ov025_021eb00c(struct Struct_ov025_021e4450* bactResources) {
    if (bactResources->pBattle_c_ == 0) return;
    if (bactResources->flags_1c4_ & 0x4) return;
    GetBattleScene_ov000_02160130();
    ShowPartyWeaponsAndShields_ov000_021639b4();
    bactResources->flags_1c4_ |= 0x4;
}
