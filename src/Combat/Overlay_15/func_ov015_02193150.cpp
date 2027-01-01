#include <globaldefs.h>

struct Struct_ov015_02192700_10 { char unknown_0_[0x5c]; short firstSelectableIndex_5c_; short unknown_5e_; short cursorIndex_60_; };

// USA: SetTextMenuCursorRow_ov015_02193150
extern "C" ARM void SetTextMenuCursorRow_ov015_02193150(struct Struct_ov015_02192700_10* menu, int cursorRow) {
	menu->cursorIndex_60_ = cursorRow + menu->firstSelectableIndex_5c_;
}
