#include <globaldefs.h>

struct Struct_0208977c {
    unsigned char unknown_0_[0x2a];
    short coveredCombatantIndex_2a_;
    short coveringCombatantIndex_2c_;
};

// USA: ClearCoverIndices_0208977c
extern "C" ARM void ClearCoverIndices_0208977c(struct Struct_0208977c* stats) {
    stats->coveredCombatantIndex_2a_ = -1;
    stats->coveringCombatantIndex_2c_ = -1;
}
