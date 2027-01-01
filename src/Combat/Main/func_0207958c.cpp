#include <globaldefs.h>

struct Struct_0207958c {
    unsigned char unknown_0_[0x17d];
    unsigned char monsterFlags_17d_;
};

// USA: ClearFieldMonsterSummoner_0207958c
extern "C" ARM void ClearFieldMonsterSummoner_0207958c(struct Struct_0207958c* monster) {
    monster->monsterFlags_17d_ &= ~0x38;
}
