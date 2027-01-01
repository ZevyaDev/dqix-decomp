#include <globaldefs.h>

struct Struct_020709c8 {
    unsigned short monsterId_0_0_ : 15;
};

// USA: GetMonsterBattleDataMonsterId_020709c8
extern "C" ARM int GetMonsterBattleDataMonsterId_020709c8(struct Struct_020709c8 *battleData) {
    return battleData->monsterId_0_0_;
}
