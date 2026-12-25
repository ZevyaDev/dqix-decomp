#include <globaldefs.h>

struct Struct_ov031_0223d414 {
	unsigned char unknown_0_[0x28];
	unsigned short touchX_28_;
	unsigned short touchY_2a_;
	unsigned char unknown_2c_[0xc];
	unsigned char isTouchHeld_38_0_:1, unknown_38_1_:1, unknown_38_2_:1, unknown_38_3_:1, unknown_38_4_:1, unknown_38_5_:1, unknown_38_6_:1, unknown_38_7_:1;
};
struct Struct_ov031_02290d40_6 { unsigned char unknown_0_[4]; struct Struct_ov031_0223d414* pInputState_4_; };
extern struct Struct_ov031_02290d40_6 gInput_ov031_02290d40;

struct Struct_ov031_0223d414_2 { unsigned short left_0_, top_2_, right_4_, bottom_6_; };

// USA: IsTouchHeldInRect_ov031_0223d414
extern "C" ARM int IsTouchHeldInRect_ov031_0223d414(struct Struct_ov031_0223d414_2* rect) {
	int isLidClosed = *(unsigned short*)0x27fffa8 & 0x8000;
	if (isLidClosed >> 15) return 0;
	struct Struct_ov031_0223d414* inputState = gInput_ov031_02290d40.pInputState_4_;
	if (!inputState->isTouchHeld_38_0_) return 0;
	unsigned short x = inputState->touchX_28_;
	if (rect->left_0_ > x) return 0;
	if (rect->right_4_ < x) return 0;
	unsigned short y = inputState->touchY_2a_;
	if (rect->top_2_ > y) return 0;
	return (rect->bottom_6_ >= y) ? 1 : 0;
}
