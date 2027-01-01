#include <globaldefs.h>

struct Struct_020a939c {
    unsigned char unknown_0_[0x40];
};

struct Struct_020a939c_2 {
    unsigned int entryCount_0_0_ : 12;
    struct Struct_020a939c *pEntries_4_;
};

// USA: GetMonsterBattleDataOverrideByIndex_020a939c
extern "C" ARM struct Struct_020a939c* GetMonsterBattleDataOverrideByIndex_020a939c(struct Struct_020a939c_2 *overrides, int index) {
    if (index < 0 || index >= (int)overrides->entryCount_0_0_ || overrides->pEntries_4_ == 0) {
        return 0;
    }
    return &overrides->pEntries_4_[index];
}
