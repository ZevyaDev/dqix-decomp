#include <globaldefs.h>

struct Struct_02087f78 {
    char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    char unknown_18_[0x40];
    int : 27;
    int evasionBuff_5b_3_ : 3;
};

extern "C" void ClearEvasionBuff_02087ff0(void* stats);

// USA: ChangeEvasionBuff_02087f78
extern "C" ARM int ChangeEvasionBuff_02087f78(struct Struct_02087f78* stats, int stages) {
    int evasionBuff = stats->evasionBuff_5b_3_ + stages;
    if (evasionBuff > 2) evasionBuff = 2;
    if (evasionBuff < -2) evasionBuff = -2;
    if (evasionBuff == 0) {
        ClearEvasionBuff_02087ff0(stats);
        return 0;
    }
    stats->evasionBuff_5b_3_ = evasionBuff;
    *((unsigned char*)stats + 0x77) = 5;
    *((unsigned char*)stats + 0x9a) = 0;
    stats->statusFlags_14_ |= 0x2000000;
    return stats->evasionBuff_5b_3_;
}
