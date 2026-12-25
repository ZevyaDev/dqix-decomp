#include <globaldefs.h>

struct Struct_020a8e9c {
    unsigned int entryCount_0_0_ : 12;
};

// USA: GetMonsterBattleDataOverrideEntriesSize_020a8f60
extern "C" ARM int GetMonsterBattleDataOverrideEntriesSize_020a8f60(struct Struct_020a8e9c* overrides) {
    return overrides->entryCount_0_0_ * 64;
}
