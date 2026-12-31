#include <globaldefs.h>

struct Struct_ov011_02186f08 { char unknown_0_[0xc]; unsigned char flags_c_; char unknown_d_[3]; void* pFileName_10_; char unknown_14_[0x1c - 0x14]; int state_1c_; };

// USA: func_ov023_021f79ec
extern "C" ARM void func_ov023_021f79ec(struct Struct_ov011_02186f08* arg0, void* arg1) {
	arg0->pFileName_10_ = arg1;
	arg0->state_1c_ = 0;
	arg0->flags_c_ |= 3;
}
