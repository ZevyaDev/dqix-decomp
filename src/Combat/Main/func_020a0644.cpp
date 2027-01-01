#include <globaldefs.h>


struct Struct_020a0644 {
    char unknown_0_[0x24];
    unsigned int unknown_24_0_ : 16;
    unsigned int protagonistDefeatedMonsterCount_26_0_ : 16;
};

// USA: AddProtagonistDefeatedMonsterCount_020a0644
extern "C" ARM void AddProtagonistDefeatedMonsterCount_020a0644(struct Struct_020a0644* records, unsigned int count) {
    unsigned int newCount = records->protagonistDefeatedMonsterCount_26_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    records->protagonistDefeatedMonsterCount_26_0_ = newCount;
}
