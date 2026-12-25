#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int);
extern "C" int StopWirelessExchange_020d5aec(int);
extern "C" void func_ov031_02239aa4(void);
extern "C" void SetWirelessError_ov031_022393e4(int);

// USA: func_ov031_02239a74
extern "C" ARM int func_ov031_02239a74(void) {
	SetWirelessState_ov031_02239368(3);
	int var0 = StopWirelessExchange_020d5aec((int)func_ov031_02239aa4);
	if (var0 == 2) return 1;
	SetWirelessError_ov031_022393e4(var0);
	return 0;
}
