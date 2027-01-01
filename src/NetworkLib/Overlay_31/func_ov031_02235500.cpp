#include <globaldefs.h>

struct Struct_ov031_02235500 { unsigned char unknown_0_[0x1c]; unsigned char heldPart_1c_; unsigned char event_1d_; };
extern Struct_ov031_02235500* gScrollBar_ov031_02290cf4;

// USA: PressScrollBarArrow_ov031_02235500
extern "C" ARM void PressScrollBarArrow_ov031_02235500(int part) {
    gScrollBar_ov031_02290cf4->heldPart_1c_ = (unsigned char)part;
    gScrollBar_ov031_02290cf4->event_1d_ = (part == 2) ? 4 : 6;
}
