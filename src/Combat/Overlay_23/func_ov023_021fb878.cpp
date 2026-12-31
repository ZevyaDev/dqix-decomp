#include <globaldefs.h>

struct Struct_ov023_021fb878 {
	unsigned int x_0_;
	unsigned int y_4_;
};

struct Struct_ov023_021fb878_2 {
	char unknown_0_[0xa8];
	unsigned int positionX_a8_;
	unsigned int positionY_ac_;
};

// USA: func_ov023_021fb878
extern "C" ARM void func_ov023_021fb878(struct Struct_ov023_021fb878_2 *arg0, struct Struct_ov023_021fb878 *arg1) {
	arg0->positionX_a8_ = arg1->x_0_;
	arg0->positionY_ac_ = arg1->y_4_;
}
