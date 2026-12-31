#include <globaldefs.h>

struct Struct_02088644 {
    unsigned char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    unsigned int unknown_18_;
    unsigned char unknown_1c_[6];
    unsigned short poisonType_22_0_ : 2;
};

// USA: ClearPoison_02088644
extern "C" ARM void ClearPoison_02088644(struct Struct_02088644* stats) {
    stats->statusFlags_14_ &= ~0x2;
    stats->poisonType_22_0_ = 0;
}
