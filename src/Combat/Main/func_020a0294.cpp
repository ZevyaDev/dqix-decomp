#include <globaldefs.h>

struct Struct_020a0294 {
    char unknown_0_[0x1c];
    unsigned int unknown_1c_0_ : 10;
    unsigned int protagonistDefeatCount_1d_2_ : 16;
    unsigned int unknown_1f_2_ : 6;
};

// USA: AddProtagonistDefeatCountToSecondRecords_020a0294
extern "C" ARM void AddProtagonistDefeatCountToSecondRecords_020a0294(struct Struct_020a0294* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->protagonistDefeatCount_1d_2_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    secondRecords->protagonistDefeatCount_1d_2_ = newCount;
}
