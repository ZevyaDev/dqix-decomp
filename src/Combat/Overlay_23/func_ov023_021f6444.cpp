#include <globaldefs.h>

struct Struct_ov023_021f6444 {
	char unknown_0_[0x44];
	unsigned char fontAndColor_44_;
};

// USA: SetMenuTextLabelColorIndex_ov023_021f6444
extern "C" ARM void SetMenuTextLabelColorIndex_ov023_021f6444(struct Struct_ov023_021f6444 *textLabel, unsigned int colorIndex) {
	textLabel->fontAndColor_44_ = (textLabel->fontAndColor_44_ & ~0xf0) | ((colorIndex & 0xf) << 4);
}
