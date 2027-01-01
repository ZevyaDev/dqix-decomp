#include <globaldefs.h>

struct Struct_020dd768 {
    char unknown_0_[8];
    unsigned int unknown_8_0_ : 14;
    unsigned int discardType_9_6_ : 2;
};

// USA: GetItemDiscardTypeBit_020dd768
extern "C" ARM int GetItemDiscardTypeBit_020dd768(struct Struct_020dd768* item) {
    int discardTypeBit;
    if (item == NULL) {
        return 0;
    }
    discardTypeBit = 0;
    switch (item->discardType_9_6_) {
    case 0:
        discardTypeBit |= 4;
        break;
    case 1:
        discardTypeBit |= 1;
        break;
    case 2:
        discardTypeBit |= 2;
        break;
    }
    return discardTypeBit;
}
