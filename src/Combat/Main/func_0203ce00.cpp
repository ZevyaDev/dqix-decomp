#include <globaldefs.h>

struct Struct_0203ce00 {
    char unknown_0_[0x5c];
    unsigned int flags_5c_;
    int angle_60_;
    int targetFacing_64_;
};

// USA: GetSpriteFacingAfterTurn_0203ce00
extern "C" ARM int GetSpriteFacingAfterTurn_0203ce00(struct Struct_0203ce00* sprite) {
    if (sprite->flags_5c_ & 0x2) {
        return sprite->targetFacing_64_;
    }
    return sprite->angle_60_;
}
