#include <globaldefs.h>

struct Struct_ov031_02291f24 { unsigned char descriptionCapacity_0_; unsigned char unknown_1_[0x13]; int pConnectionBuffer_14_; };
extern struct Struct_ov031_02291f24 gWirelessConnectState_ov031_02291f24;

// USA: func_ov031_02245858
extern "C" ARM void func_ov031_02245858(int arg0, unsigned char arg1) {
	gWirelessConnectState_ov031_02291f24.pConnectionBuffer_14_ = arg0;
	gWirelessConnectState_ov031_02291f24.descriptionCapacity_0_ = arg1;
}
