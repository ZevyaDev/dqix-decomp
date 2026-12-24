#include <globaldefs.h>

struct Struct_ov031_022376e4 { unsigned char unknown_0_[0x1370]; int callback_1370_; };
extern Struct_ov031_022376e4* gUSBConnectorSearch_ov031_02290d0c;

// USA: func_ov031_022376e4
extern "C" ARM void func_ov031_022376e4(int arg0) {
    gUSBConnectorSearch_ov031_02290d0c->callback_1370_ = arg0;
}
