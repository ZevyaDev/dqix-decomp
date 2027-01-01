#include <globaldefs.h>

struct Struct_02098a84 {
    char unknown_0_[0x1b68];
    unsigned int keptGuestNumbers_1b68_[3];
};

// USA: IsKeptGuestNumber_02098e3c
extern "C" ARM int IsKeptGuestNumber_02098e3c(struct Struct_02098a84* questersRest, int guestNumber) {
    int i;
    for (i = 0; i < 3; i++) {
        if (guestNumber == questersRest->keptGuestNumbers_1b68_[i]) {
            return 1;
        }
    }
    return 0;
}
