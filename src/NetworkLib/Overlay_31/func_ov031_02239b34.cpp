#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" int ResetWirelessDriver_020d5004(int);
extern "C" void func_ov031_02239b64(void);
extern "C" void SetWirelessError_ov031_022393e4(int);

// USA: func_ov031_02239b34
extern "C" ARM int func_ov031_02239b34(void) {
	SetWirelessState_ov031_02239368(3);
	int var0 = ResetWirelessDriver_020d5004((int)func_ov031_02239b64);
	if (var0 == 2) return 1;
	SetWirelessError_ov031_022393e4(var0);
	return 0;
}
