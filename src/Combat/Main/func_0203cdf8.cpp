#include <globaldefs.h>

struct Struct_0203cdf8 {
    char unknown_0_[0x64];
    int targetFacing_64_;
};

// USA: GetSpriteTargetFacing_0203cdf8
extern "C" ARM int GetSpriteTargetFacing_0203cdf8(struct Struct_0203cdf8* sprite) {
    return sprite->targetFacing_64_;
}
