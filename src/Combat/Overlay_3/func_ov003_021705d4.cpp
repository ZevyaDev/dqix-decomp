#include <globaldefs.h>

struct Struct_ov003_021705d4 {
    char unknown_0_[1];
    signed char state_1_;
    char unknown_2_[4];
    signed char cursorRow_6_;
    char unknown_7_[0x19];
    unsigned short flags_20_;
};

// USA: GetGuestListRowMarkPosition_ov003_021705d4
#pragma optimize_for_size off
extern "C" ARM void GetGuestListRowMarkPosition_ov003_021705d4(struct Struct_ov003_021705d4* guestList, unsigned short* outX, unsigned short* outY) {
    if (guestList->state_1_ == 5) {
        if ((guestList->flags_20_ & 4) == 0 || (guestList->cursorRow_6_ >= 0 && guestList->cursorRow_6_ <= 3)) {
            *outX = 4;
            *outY = (guestList->cursorRow_6_ << 4) + 0x2b;
            return;
        }
        *outX = 0;
        *outY = 0;
        return;
    }
    *outX = 0;
    *outY = 0;
}
