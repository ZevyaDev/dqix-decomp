#include <globaldefs.h>

struct Struct_020a0674 {
    char unknown_0_[0x28];
    unsigned int coOpDeGraceCount_28_0_ : 12;
    unsigned int unknown_29_4_ : 20;
};

// USA: AddCoOpDeGraceCount_020a0674
extern "C" ARM void AddCoOpDeGraceCount_020a0674(struct Struct_020a0674* records, unsigned int count) {
    unsigned int newCount = records->coOpDeGraceCount_28_0_ + count;
    if (newCount > 0xfff) {
        newCount = 0xfff;
    }
    records->coOpDeGraceCount_28_0_ = newCount;
}
