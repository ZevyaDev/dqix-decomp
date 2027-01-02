#include <globaldefs.h>

struct Struct_ov023_021fc50c { char unknown_0_[0x2e]; unsigned char colorIndex_2e_; };

// USA: SetFilledRectColorIndex_ov023_021fc50c
extern "C" ARM void SetFilledRectColorIndex_ov023_021fc50c(struct Struct_ov023_021fc50c *filledRect, unsigned char colorIndex) {
	filledRect->colorIndex_2e_ = colorIndex;
}
