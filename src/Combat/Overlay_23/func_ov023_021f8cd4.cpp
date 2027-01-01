#include <globaldefs.h>

struct Struct_ov023_021f8cd4 { unsigned int x_0_, y_4_, z_8_; };

// USA: func_ov023_021f8cd4
extern "C" ARM void func_ov023_021f8cd4(void* arg0, struct Struct_ov023_021f8cd4* arg1) {
	struct Struct_ov023_021f8cd4* var0 = (struct Struct_ov023_021f8cd4*)((char*)arg0 + 0x24);
	var0->x_0_ = arg1->x_0_;
	var0->y_4_ = arg1->y_4_;
	var0->z_8_ = arg1->z_8_;
}
