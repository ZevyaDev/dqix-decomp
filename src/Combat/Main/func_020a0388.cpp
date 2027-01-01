#include <globaldefs.h>

struct Struct_020a0388 {
    char unknown_0_[0xc];
    unsigned int unknown_c_0_ : 14;
    unsigned int completedGrottoCount_d_6_ : 14;
    unsigned int unknown_f_4_ : 4;
};

// USA: AddCompletedGrottoCount_020a0388
extern "C" ARM void AddCompletedGrottoCount_020a0388(struct Struct_020a0388* records, unsigned int count) {
    unsigned int newCount = records->completedGrottoCount_d_6_ + count;
    if (newCount > 0x270f) {
        newCount = 0x270f;
    }
    records->completedGrottoCount_d_6_ = newCount;
}
