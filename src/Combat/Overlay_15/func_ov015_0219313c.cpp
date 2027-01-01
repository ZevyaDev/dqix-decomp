#include <globaldefs.h>

struct Struct_ov015_02192700_9 { char unknown_0_[0x5c]; short firstSelectableIndex_5c_; short lastSelectableIndex_5e_; short cursorIndex_60_; };

// USA: SetTextMenuSelectableRange_ov015_0219313c
extern "C" ARM void SetTextMenuSelectableRange_ov015_0219313c(Struct_ov015_02192700_9* menu, int firstSelectableIndex, int lastSelectableIndex) {
	menu->firstSelectableIndex_5c_ = firstSelectableIndex;
	menu->cursorIndex_60_ = menu->firstSelectableIndex_5c_;
	menu->lastSelectableIndex_5e_ = lastSelectableIndex;
}
