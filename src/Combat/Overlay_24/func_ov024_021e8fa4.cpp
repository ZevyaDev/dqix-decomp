#include <globaldefs.h>

extern "C" int HasEnemyTrait_ov000_02156068(void* battle, int combatantIndex, int kind, int traitType);

struct Struct_ov024_021e2bd0_2 {
    char unknown_0_[0x10];
    void* pBattle_10_;
};

struct Struct_ov024_021fe820 {
    short unknown_0_;
    short unknown_2_;
};

extern struct Struct_ov024_021fe820 gInactiveStatusResultFlagTable_ov024_021fe820[];
extern struct Struct_ov024_021fe820 data_ov024_021fe822[];

// USA: GetInactiveStatusResultFlagIndex_ov024_021e8fa4
extern "C" ARM int GetInactiveStatusResultFlagIndex_ov024_021e8fa4(struct Struct_ov024_021e2bd0_2* actionRunner, int targetIndex, int inactiveCause) {
    if (inactiveCause == 2) {
        int isKnockdownImmune = HasEnemyTrait_ov000_02156068(actionRunner->pBattle_10_, targetIndex, 0, 2);
        if (isKnockdownImmune != 0) {
            return 0;
        }
    }
    int entryIndex = 0;
    while (gInactiveStatusResultFlagTable_ov024_021fe820[entryIndex].unknown_0_ != -1) {
        if (inactiveCause == gInactiveStatusResultFlagTable_ov024_021fe820[entryIndex].unknown_0_) {
            return data_ov024_021fe822[entryIndex].unknown_0_;
        }
        entryIndex++;
    }
    return 0;
}
