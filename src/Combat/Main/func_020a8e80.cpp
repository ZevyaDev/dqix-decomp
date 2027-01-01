#include <globaldefs.h>

struct Struct_020a8e80 {
    unsigned short monsterId_0_;
};

// USA: GetMonsterBattleDataOverrideMonsterId_020a8e80
extern "C" ARM unsigned short GetMonsterBattleDataOverrideMonsterId_020a8e80(struct Struct_020a8e80* battleDataOverride) {
    return battleDataOverride->monsterId_0_;
}
