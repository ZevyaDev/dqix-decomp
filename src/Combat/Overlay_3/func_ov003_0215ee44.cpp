#include <globaldefs.h>

struct Struct_ov003_0215ee44 {
	char unknown_0_[0x1e];
	unsigned char activeLayout_1e_;
	unsigned char unknown_1f_;
	unsigned char isShiftOn_20_;
};

// USA: ToggleKeyboardCapsLayout_ov003_0215ee44
extern "C" ARM int ToggleKeyboardCapsLayout_ov003_0215ee44(Struct_ov003_0215ee44* keyboard) {
	keyboard->activeLayout_1e_ = (keyboard->activeLayout_1e_ == 2) ? 1 : 2;
	keyboard->isShiftOn_20_ = 0;
	return 4;
}
