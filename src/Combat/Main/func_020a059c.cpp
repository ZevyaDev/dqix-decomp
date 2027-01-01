#include <globaldefs.h>

struct Struct_020a059c {
    char unknown_0_[0x20];
    unsigned int dqvcUpdateCount_20_0_ : 16;
    unsigned int unknown_22_0_ : 16;
};

// USA: AddDQVCUpdateCount_020a059c
extern "C" ARM void AddDQVCUpdateCount_020a059c(struct Struct_020a059c* records, unsigned int count) {
    unsigned int newCount = records->dqvcUpdateCount_20_0_ + count;
    if (newCount > 0xffff) {
        newCount = 0xffff;
    }
    records->dqvcUpdateCount_20_0_ = newCount;
}
