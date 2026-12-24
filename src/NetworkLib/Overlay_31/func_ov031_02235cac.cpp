#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02290cfc { unsigned char* pSettings_0_; };
extern struct Struct_ov031_02290cfc gConnectionSettings_ov031_02290cfc;

// USA: func_ov031_02235cac
extern "C" ARM void func_ov031_02235cac(void* arg0) {
	VectorizedInvertedMemcpy(arg0, gConnectionSettings_ov031_02290cfc.pSettings_0_ + 0x440, 0x20);
	gConnectionSettings_ov031_02290cfc.pSettings_0_[0x4e7] = 0;
}
