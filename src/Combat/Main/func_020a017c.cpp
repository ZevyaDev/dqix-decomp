#include <globaldefs.h>

struct Struct_020a017c {
    char unknown_0_[0x14];
    unsigned int unknown_14_0_ : 10;
    unsigned int coOpDeGraceCount_15_2_ : 10;
    unsigned int unknown_16_4_ : 12;
};

// USA: AddCoOpDeGraceCountToSecondRecords_020a017c
extern "C" ARM void AddCoOpDeGraceCountToSecondRecords_020a017c(struct Struct_020a017c* secondRecords, unsigned int count) {
    unsigned int newCount = secondRecords->coOpDeGraceCount_15_2_ + count;
    if (newCount > 0x3ff) {
        newCount = 0x3ff;
    }
    secondRecords->coOpDeGraceCount_15_2_ = newCount;
}
