#include <globaldefs.h>

struct Struct_020a06ec {
    char unknown_0_[0x28];
    unsigned int unknown_28_0_ : 22;
    unsigned int vocationChangeCount_2a_6_ : 10;
};

// USA: AddVocationChangeCount_020a06ec
extern "C" ARM void AddVocationChangeCount_020a06ec(struct Struct_020a06ec* records, unsigned int count) {
    unsigned int newCount = records->vocationChangeCount_2a_6_ + count;
    if (newCount > 0x3ff) {
        newCount = 0x3ff;
    }
    records->vocationChangeCount_2a_6_ = newCount;
}
