#include <globaldefs.h>

extern signed char gMotionAnimationTable_020ef9c4[][0xd];
extern "C" void SetMotionAnimation_02033ba0(void* object, int animationIndex);

// USA: func_02033dd4
extern "C" ARM void func_02033dd4(unsigned char* arg0) {
    if (arg0[0xbe] >= 9) return;
    if (arg0[0xc0] >= 0xc) arg0[0xc0] = 0;
    SetMotionAnimation_02033ba0(arg0, gMotionAnimationTable_020ef9c4[arg0[0xbe]][arg0[0xc0]]);
}
