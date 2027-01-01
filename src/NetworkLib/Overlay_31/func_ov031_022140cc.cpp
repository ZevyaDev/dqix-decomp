#include <globaldefs.h>

struct Struct_ov031_022140cc {
    unsigned char unknown_0_0_ : 2;
    unsigned char isKeyOptionEnabled_0_2_ : 2;
    unsigned char unknown_0_4_ : 4;
};
struct Struct_ov031_02213dd8_2 { unsigned char unknown_0_[0xd0b]; struct Struct_ov031_022140cc optionsAndRepeatCount_d0b_; };

// USA: GetKeyOptionFlags_ov031_022140cc
extern "C" ARM unsigned int GetKeyOptionFlags_ov031_022140cc(struct Struct_ov031_02213dd8_2* connectionData) {
    return connectionData->optionsAndRepeatCount_d0b_.isKeyOptionEnabled_0_2_ == 1 ? 0xc0000 : 0x80000;
}
