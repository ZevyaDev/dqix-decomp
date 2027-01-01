#include <globaldefs.h>

struct Struct_020a02d0 {
    char unknown_0_[0x20];
    unsigned int defeatedMonsterCount_20_0_ : 24;
    unsigned int unknown_23_0_ : 8;
};

// USA: AddDefeatedMonsterCountToSecondRecords_020a02d0
extern "C" ARM void AddDefeatedMonsterCountToSecondRecords_020a02d0(struct Struct_020a02d0* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->defeatedMonsterCount_20_0_ + count;
    if (newCount > 0xffffff) {
        newCount = 0xffffff;
    }
    secondRecords->defeatedMonsterCount_20_0_ = newCount;
}
