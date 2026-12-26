#include <globaldefs.h>

struct Struct_ov031_02224a20 { unsigned char unknown_0_[0x11f]; signed char highlightedKeyIndex_11f_; };
extern Struct_ov031_02224a20* gKeyboard_ov031_02250bfc;
extern "C" void SetKeyboardKeyHighlight_ov031_02224fa4(int keyIndex, int isHighlighted);

// USA: func_ov031_02224a20
extern "C" ARM void func_ov031_02224a20(int arg0) {
	if (arg0 == gKeyboard_ov031_02250bfc->highlightedKeyIndex_11f_) {
		return;
	}
	SetKeyboardKeyHighlight_ov031_02224fa4(arg0, 1);
	SetKeyboardKeyHighlight_ov031_02224fa4(gKeyboard_ov031_02250bfc->highlightedKeyIndex_11f_, 0);
	gKeyboard_ov031_02250bfc->highlightedKeyIndex_11f_ = (signed char)arg0;
}
