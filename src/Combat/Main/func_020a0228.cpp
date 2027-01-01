#include <globaldefs.h>

struct Struct_020a0228 {
    char unknown_0_[0x18];
    unsigned int unknown_18_0_ : 16;
    unsigned int alchemyCount_1a_0_ : 16;
};

// USA: AddAlchemyCountToSecondRecords_020a0228
extern "C" ARM void AddAlchemyCountToSecondRecords_020a0228(struct Struct_020a0228* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->alchemyCount_1a_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->alchemyCount_1a_0_ = newCount;
}
