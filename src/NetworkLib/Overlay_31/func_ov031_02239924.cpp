#include <globaldefs.h>

extern "C" int func_020d68d0(void* arg0);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);

struct Struct_ov031_02290d18_13 { unsigned char unknown_0_[4]; char* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_13 gWirelessSessionContext_ov031_02290d18;

// USA: func_ov031_02239924
extern "C" ARM int func_ov031_02239924(void) {
	void* var0 = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_ + 0x1e00;
	int var1 = func_020d68d0(var0);
	if (var1 == 2) {
		return 1;
	}
	SetWirelessError_ov031_022393e4(var1);
	return 0;
}
