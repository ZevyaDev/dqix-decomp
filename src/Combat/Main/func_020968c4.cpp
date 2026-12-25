#include <globaldefs.h>

struct Struct_02038138 {
    char unknown_0_[0x22e];
    short directionAngle_22e_;
};

// USA: GetTouchDragDirectionAngle_020968c4
extern "C" ARM int GetTouchDragDirectionAngle_020968c4(struct Struct_02038138* arrowSprites) {
    return arrowSprites->directionAngle_22e_;
}
