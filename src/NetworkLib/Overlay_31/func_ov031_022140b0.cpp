#include <globaldefs.h>

struct Struct_ov031_022140b0 {
    unsigned char unknown_0_0_ : 2;
    unsigned char unknown_0_2_ : 2;
    unsigned char unknown_0_4_ : 4;
};
struct Struct_ov031_02213dd8 { unsigned char unknown_0_[0xd0b]; struct Struct_ov031_022140b0 optionsAndRepeatCount_d0b_; };

// USA: GetModeOptionFlags_ov031_022140b0
extern "C" ARM unsigned int GetModeOptionFlags_ov031_022140b0(struct Struct_ov031_02213dd8* connectionData) {
    return connectionData->optionsAndRepeatCount_d0b_.unknown_0_0_ == 1 ? 0x30000 : 0x20000;
}
