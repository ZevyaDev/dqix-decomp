#include <globaldefs.h>

struct Struct_ov023_021f8cd4 { unsigned int x_0_, y_4_, z_8_; };

// USA: SetMenuTextLabelCursorOffset_ov023_021f8cd4
extern "C" ARM void SetMenuTextLabelCursorOffset_ov023_021f8cd4(void* textLabel, struct Struct_ov023_021f8cd4* cursorOffset) {
	struct Struct_ov023_021f8cd4* labelCursorOffset = (struct Struct_ov023_021f8cd4*)((char*)textLabel + 0x24);
	labelCursorOffset->x_0_ = cursorOffset->x_0_;
	labelCursorOffset->y_4_ = cursorOffset->y_4_;
	labelCursorOffset->z_8_ = cursorOffset->z_8_;
}
