#include <globaldefs.h>

struct Struct_02095ff0 {
    char unknown_0_[0x8];
    unsigned int unknown_8_0_ : 24;
    unsigned int completedQuestCount_b_0_ : 8;
};

// USA: AddCompletedQuestCount_020a0364
extern "C" ARM void AddCompletedQuestCount_020a0364(struct Struct_02095ff0* records, unsigned int count) {
    unsigned int newCount = records->completedQuestCount_b_0_ + count;
    if (newCount > 0xfa) {
        newCount = 0xfa;
    }
    records->completedQuestCount_b_0_ = newCount;
}
