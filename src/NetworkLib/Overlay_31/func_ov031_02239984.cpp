#include <globaldefs.h>

struct Struct_ov031_02290d18_14 { void (*pLogFunction_0_)(int, void*); };
extern struct Struct_ov031_02290d18_14 gWirelessSessionContext_ov031_02290d18;
extern int gEndParentFailedDebugLabel_ov031_0224c3f4;

extern "C" int RequestWirelessHostingStop_ov031_022399d8(void);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" int ResetWirelessOrMarkFailed_ov031_0223a358(void);

// USA: func_ov031_02239984
extern "C" ARM void func_ov031_02239984(short* arg0) {
	unsigned short var0 = *(unsigned short*)((char*)arg0 + 2);
	if (var0 != 0) {
		SetWirelessError_ov031_022393e4(var0);
		ResetWirelessOrMarkFailed_ov031_0223a358();
		return;
	}
	if (RequestWirelessHostingStop_ov031_022399d8() != 0) {
		return;
	}
	if (gWirelessSessionContext_ov031_02290d18.pLogFunction_0_ != 0) {
		gWirelessSessionContext_ov031_02290d18.pLogFunction_0_(0x8000000, &gEndParentFailedDebugLabel_ov031_0224c3f4);
	}
	ResetWirelessOrMarkFailed_ov031_0223a358();
}
