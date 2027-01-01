#include <globaldefs.h>

struct Struct_020a0110 {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 16;
    unsigned int battleVictoryCount_12_0_ : 16;
};

// USA: AddBattleVictoryCountToSecondRecords_020a0110
extern "C" ARM void AddBattleVictoryCountToSecondRecords_020a0110(struct Struct_020a0110* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->battleVictoryCount_12_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->battleVictoryCount_12_0_ = newCount;
}
