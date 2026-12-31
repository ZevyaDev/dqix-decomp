#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_0205bd20 {
    char unknown_0_[0x4c];
    unsigned char isTouchedAgain_4c_;
    unsigned char unknown_4d_;
    unsigned char isTouched_4e_;
};

// USA: IsTouchMenuCursorEntryTouchedAgain_0205bd20
extern "C" ARM int IsTouchMenuCursorEntryTouchedAgain_0205bd20(struct Struct_0205bd20* cursor, int arg1) {
    int isTouchedAgain = 0;
    if (g_touchInput.pressed_ != 0 && cursor->isTouched_4e_ == 1 && cursor->isTouchedAgain_4c_ != 0) {
        isTouchedAgain = 1;
    }
    return isTouchedAgain;
}
