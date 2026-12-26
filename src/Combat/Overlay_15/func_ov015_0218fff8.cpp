#include <globaldefs.h>

struct Struct_ov015_0218fff8 { char unknown_0_[0x1c]; unsigned char modelType_1c_; char unknown_1d_[0xf]; unsigned char unknown_2c_; char unknown_2d_[0x11]; unsigned char skinColor_3e_; };

// USA: func_ov015_0218fff8
extern "C" ARM void func_ov015_0218fff8(struct Struct_ov015_0218fff8* arg0, int arg1) {
	unsigned char var0 = arg0->modelType_1c_;
	if (var0 != 0 && var0 != 1)
		return;
	if (arg0->skinColor_3e_ != arg1) {
		arg0->skinColor_3e_ = arg1;
		arg0->unknown_2c_ = 1;
	}
}
