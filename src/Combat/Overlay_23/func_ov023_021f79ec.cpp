#include <globaldefs.h>

struct Struct_ov011_02186f08 { char unknown_0_[0xc]; unsigned char flags_c_; char unknown_d_[3]; void* pFileName_10_; char unknown_14_[0x1c - 0x14]; int state_1c_; };

// USA: StartBackgroundMenuObjectFileLoad_ov023_021f79ec
extern "C" ARM void StartBackgroundMenuObjectFileLoad_ov023_021f79ec(struct Struct_ov011_02186f08* object, void* fileName) {
	object->pFileName_10_ = fileName;
	object->state_1c_ = 0;
	object->flags_c_ |= 3;
}
