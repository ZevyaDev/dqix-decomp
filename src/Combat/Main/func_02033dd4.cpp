#include <globaldefs.h>

extern signed char gMotionAnimationTable_020ef9c4[][0xd];
extern "C" void SetMotionAnimation_02033ba0(void* object, int animationIndex);

// USA: SetNextMotionAnimation_02033dd4
extern "C" ARM void SetNextMotionAnimation_02033dd4(unsigned char* object) {
    if (object[0xbe] >= 9) return;
    if (object[0xc0] >= 0xc) object[0xc0] = 0;
    SetMotionAnimation_02033ba0(object, gMotionAnimationTable_020ef9c4[object[0xbe]][object[0xc0]]);
}
