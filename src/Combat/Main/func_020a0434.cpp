#include <globaldefs.h>

struct Struct_020a0434 {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 23;
    unsigned int alchenomiconCount_12_7_ : 9;
};

// USA: AddAlchenomiconCount_020a0434
extern "C" ARM void AddAlchenomiconCount_020a0434(struct Struct_020a0434* records, unsigned int count) {
    unsigned int newCount = records->alchenomiconCount_12_7_ + count;
    if (newCount > 0x1f4) {
        newCount = 0x1f4;
    }
    records->alchenomiconCount_12_7_ = newCount;
}
