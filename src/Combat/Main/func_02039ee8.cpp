#include <globaldefs.h>

struct Struct_02039e7c {
    unsigned short number_0_;
    char unknown_2_[3];
    unsigned char framesLeft_5_;
    unsigned char digitCount_6_;
    unsigned char kind_7_;
    unsigned short frameScaleVelocity_8_;
};

// USA: ResetBattleNumberPopup_02039ee8
extern "C" ARM void ResetBattleNumberPopup_02039ee8(struct Struct_02039e7c* popup) {
    popup->number_0_ = 0;
    popup->framesLeft_5_ = 0;
    popup->digitCount_6_ = 0;
    popup->frameScaleVelocity_8_ = 0;
    popup->kind_7_ = 0;
}
