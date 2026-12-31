#include <globaldefs.h>

struct Struct_ov015_02192700_9 { char unknown_0_[0x5c]; short firstSelectableIndex_5c_; short lastSelectableIndex_5e_; short cursorIndex_60_; };

// USA: func_ov015_0219313c
extern "C" ARM void func_ov015_0219313c(Struct_ov015_02192700_9* arg0, int arg1, int arg2) {
	arg0->firstSelectableIndex_5c_ = arg1;
	arg0->cursorIndex_60_ = arg0->firstSelectableIndex_5c_;
	arg0->lastSelectableIndex_5e_ = arg2;
}
