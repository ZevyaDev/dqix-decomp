#include <globaldefs.h>

#if defined(jpn)
struct Struct_020ab154 {
    unsigned int unknown_0_0_ : 12;
};

// JPN: GetMonsterBattleDataOverrideCount_020a93d0
extern "C" ARM unsigned int GetMonsterBattleDataOverrideCount_020a93d0(struct Struct_020ab154* overrides) {
    return overrides->unknown_0_0_;
}
#endif
