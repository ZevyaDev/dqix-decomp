#include <globaldefs.h>

struct Struct_020a01b8 {
    char unknown_0_[0x14];
    unsigned int unknown_14_0_ : 20;
    unsigned int coupDeGraceCount_16_4_ : 12;
};

// USA: AddCoupDeGraceCountToSecondRecords_020a01b8
extern "C" ARM void AddCoupDeGraceCountToSecondRecords_020a01b8(struct Struct_020a01b8* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->coupDeGraceCount_16_4_ + count;
    if (newCount > 0xfff) {
        newCount = 0xfff;
    }
    secondRecords->coupDeGraceCount_16_4_ = newCount;
}
