#include <globaldefs.h>

struct Struct_020a056c {
    char unknown_0_[0x1c];
    unsigned int unknown_1c_0_ : 16;
    unsigned int enemyEnrageCount_1e_0_ : 16;
};

// USA: AddEnemyEnrageCount_020a056c
extern "C" ARM void AddEnemyEnrageCount_020a056c(struct Struct_020a056c* records, unsigned int count) {
    unsigned int newCount = records->enemyEnrageCount_1e_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    records->enemyEnrageCount_1e_0_ = newCount;
}
