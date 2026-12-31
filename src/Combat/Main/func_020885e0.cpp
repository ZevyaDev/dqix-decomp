#include <globaldefs.h>

struct Struct_020885e0 {
    unsigned char unknown_0_[0x14];
    unsigned int statusFlags_14_;
    unsigned int unknown_18_;
    unsigned char unknown_1c_[6];
    unsigned short poisonType_22_0_ : 2;
};

// USA: CanBePoisoned_020885e0
extern "C" ARM int CanBePoisoned_020885e0(struct Struct_020885e0* stats) {
    int statusFlags = stats->statusFlags_14_;
    if (statusFlags & 0x1) {
        return 0;
    }
    if (statusFlags & 0x1000000) {
        return 0;
    }
    if (statusFlags & 0x2) {
        if (stats->poisonType_22_0_ == 2) {
            return 0;
        }
    }
    return 1;
}
