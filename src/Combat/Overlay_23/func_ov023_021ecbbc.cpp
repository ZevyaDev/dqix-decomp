#include <globaldefs.h>

struct Struct_ov023_021ecbbc {
    char unknown_0_[0x433];
    unsigned char bannerState_433_;
    char unknown_434_[0x438 - 0x434];
    unsigned short flags_438_;
    char unknown_43a_[0x43c - 0x43a];
    unsigned char counter_43c_;
};

// USA: StartAccoladeBanner_ov023_021ecbbc
extern "C" ARM void StartAccoladeBanner_ov023_021ecbbc(Struct_ov023_021ecbbc* accoladeDisplay) {
    accoladeDisplay->flags_438_ &= ~0x100;
    accoladeDisplay->flags_438_ |= 0x40;
    accoladeDisplay->counter_43c_ = 0;
    accoladeDisplay->bannerState_433_ = 0;
}
