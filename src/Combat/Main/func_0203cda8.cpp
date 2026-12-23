#include <globaldefs.h>

struct Struct_0203cda8 {
    char unknown_0_[0x60];
    int angle_60_;
    int targetAngle_64_;
};

// USA: SetSpriteFacingInstantly_0203cda8
extern "C" ARM void SetSpriteFacingInstantly_0203cda8(struct Struct_0203cda8* sprite, int angle) {
    sprite->angle_60_ = angle;
    if ((unsigned int)(angle & 0xff) >= (unsigned int)-128) {
        sprite->angle_60_ = (angle & ~0xff) + 0x100;
    } else {
        sprite->angle_60_ = angle & ~0xff;
    }
    sprite->targetAngle_64_ = sprite->angle_60_;
}
