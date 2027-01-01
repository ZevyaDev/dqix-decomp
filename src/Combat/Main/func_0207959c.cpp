#include <globaldefs.h>

struct Struct_0207959c {
    unsigned char unknown_0_[0x17d];
    unsigned char monsterFlags_17d_;
};

// USA: IsFieldMonsterSummonedByMember_0207959c
extern "C" ARM int IsFieldMonsterSummonedByMember_0207959c(struct Struct_0207959c* monster, int memberIndex) {
    unsigned char monsterFlags = monster->monsterFlags_17d_;
    if (monsterFlags & 8) {
        return ((unsigned char)(monsterFlags >> 4) & 3) == memberIndex;
    }
    return 0;
}
