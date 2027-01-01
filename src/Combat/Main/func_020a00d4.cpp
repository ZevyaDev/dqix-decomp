#include <globaldefs.h>

struct Struct_020a00d4 {
    char unknown_0_[0x10];
    unsigned int battleCount_10_0_ : 16;
    unsigned int unknown_12_0_ : 16;
};

// USA: AddBattleCountToSecondRecords_020a00d4
extern "C" ARM void AddBattleCountToSecondRecords_020a00d4(struct Struct_020a00d4* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->battleCount_10_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->battleCount_10_0_ = newCount;
}
