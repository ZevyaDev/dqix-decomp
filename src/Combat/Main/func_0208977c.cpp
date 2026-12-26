#include <globaldefs.h>

struct Struct_0208977c {
    unsigned char unknown_0_[0x2a];
    short coveredCombatantIndex_2a_;
    short coveringCombatantIndex_2c_;
};

// USA: func_0208977c
extern "C" ARM void func_0208977c(struct Struct_0208977c* arg0) {
    arg0->coveredCombatantIndex_2a_ = -1;
    arg0->coveringCombatantIndex_2c_ = -1;
}
