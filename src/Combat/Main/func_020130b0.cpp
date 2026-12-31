#include <globaldefs.h>

struct Struct_020130b0 {
    char unknown_0_[0x28];
    struct Struct_020130b0* unknown_28_;
    struct Struct_020130b0* unknown_2c_;
    struct Struct_020130b0* unknown_30_;
};

// USA: AppendChildBMDJEntry_020130b0
extern "C" ARM void AppendChildBMDJEntry_020130b0(struct Struct_020130b0* parentEntry, struct Struct_020130b0* childEntry) {
    struct Struct_020130b0* lastChild;
    childEntry->unknown_28_ = parentEntry;
    lastChild = parentEntry->unknown_2c_;
    if (lastChild == 0) {
        parentEntry->unknown_2c_ = childEntry;
        return;
    }
    while (lastChild->unknown_30_ != 0) {
        lastChild = lastChild->unknown_30_;
    }
    lastChild->unknown_30_ = childEntry;
}
