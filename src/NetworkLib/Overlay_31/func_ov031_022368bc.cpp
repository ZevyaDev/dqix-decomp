#include <globaldefs.h>

struct Struct_020bc1cc { char unknown_0_[0x3c]; unsigned char slotIndex_3c_; };
struct Struct_020bc1cc_2 { struct Struct_020bc1cc* unknown_0_; };

extern "C" void func_020bc1cc(struct Struct_020bc1cc_2*, int, int);
extern void* gWifiSetupSoundWork_ov031_02290d00;

// USA: func_ov031_022368bc
extern "C" ARM void func_ov031_022368bc(int arg0, int arg1) {
	func_020bc1cc((struct Struct_020bc1cc_2*)((char*)gWifiSetupSoundWork_ov031_02290d00 + 0x94), arg0, arg1);
}
