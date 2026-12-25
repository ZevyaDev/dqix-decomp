#include <globaldefs.h>

struct Struct_ov031_022350bc_2 {
	unsigned short x_0_;
	unsigned short y_2_;
};

// USA: StorePosition_ov031_0223cb10
extern "C" ARM void StorePosition_ov031_0223cb10(unsigned short x, unsigned short y, Struct_ov031_022350bc_2* position) {
	position->x_0_ = x;
	position->y_2_ = y;
}
