#include <globaldefs.h>

struct Struct_ov031_022351e4 { unsigned char unknown_0_[0x1d]; unsigned char event_1d_; };
extern Struct_ov031_022351e4* gScrollBar_ov031_02290cf4;

// USA: GetScrollBarEvent_ov031_022351e4
extern "C" ARM unsigned char GetScrollBarEvent_ov031_022351e4(void) {
    return gScrollBar_ov031_02290cf4->event_1d_;
}
