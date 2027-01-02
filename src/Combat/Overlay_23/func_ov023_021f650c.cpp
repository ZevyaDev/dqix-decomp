#include <globaldefs.h>

struct Struct_ov023_021f650c {
	char unknown_0_[0x3a];
	unsigned char fontAndColor_3a_;
};

// USA: SetNumberLabelColorIndex_ov023_021f650c
extern "C" ARM void SetNumberLabelColorIndex_ov023_021f650c(struct Struct_ov023_021f650c *numberLabel, unsigned int colorIndex) {
	numberLabel->fontAndColor_3a_ = (numberLabel->fontAndColor_3a_ & ~0xf0) | ((colorIndex & 0xf) << 4);
}
