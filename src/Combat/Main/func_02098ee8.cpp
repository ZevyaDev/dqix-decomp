#include <globaldefs.h>

struct Struct_0205faf4_12 {
    char unknown_0_[0x1b61];
    unsigned char hasNewSuiteGuest_1b61_;
};

// USA: TakeNewSuiteGuestFlag_02098ee8
extern "C" ARM unsigned char TakeNewSuiteGuestFlag_02098ee8(struct Struct_0205faf4_12* questersRest) {
    unsigned char hasNewSuiteGuest = questersRest->hasNewSuiteGuest_1b61_;
    questersRest->hasNewSuiteGuest_1b61_ = 0;
    return hasNewSuiteGuest;
}
