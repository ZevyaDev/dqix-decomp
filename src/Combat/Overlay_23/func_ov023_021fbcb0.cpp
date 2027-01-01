#include <globaldefs.h>

struct Struct_ov023_021fbcb0 { char unknown_0_[0x36]; unsigned short drawnWidth_36_; };

// USA: SetNumberLabelDrawnWidth_ov023_021fbcb0
extern "C" ARM void SetNumberLabelDrawnWidth_ov023_021fbcb0(struct Struct_ov023_021fbcb0 *numberLabel, unsigned short drawnWidth) {
	numberLabel->drawnWidth_36_ = drawnWidth;
}
