#include <globaldefs.h>

struct Struct_ov023_021fd00c { unsigned int x_0_, y_4_, z_8_; };

// USA: func_ov023_021fd00c
extern "C" ARM void func_ov023_021fd00c(void* arg0, struct Struct_ov023_021fd00c* arg1) {
	struct Struct_ov023_021fd00c* var0 = (struct Struct_ov023_021fd00c*)((char*)arg0 + 0x64);
	var0->x_0_ = arg1->x_0_;
	var0->y_4_ = arg1->y_4_;
	var0->z_8_ = arg1->z_8_;
}
