#include <globaldefs.h>

struct Struct_ov031_022351d0 { unsigned char unknown_0_[0x1a]; unsigned char thumbOffset_1a_; };
extern Struct_ov031_022351d0* gScrollBar_ov031_02290cf4;

// USA: GetScrollBarThumbOffset_ov031_022351d0
extern "C" ARM unsigned char GetScrollBarThumbOffset_ov031_022351d0(void) {
    return gScrollBar_ov031_02290cf4->thumbOffset_1a_;
}
