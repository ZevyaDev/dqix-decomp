#include <globaldefs.h>

extern "C" int SetWirelessState_ov031_02239368(int);
extern "C" void func_ov031_02239984(void);
extern "C" int StopWirelessExchange_020d5aec(int callback);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);

// USA: func_ov031_02239954
extern "C" ARM int func_ov031_02239954(void) {
	SetWirelessState_ov031_02239368(3);
	int var0 = StopWirelessExchange_020d5aec((int)func_ov031_02239984);
	if (var0 == 2) {
		return 1;
	}
	SetWirelessError_ov031_022393e4(var0);
	return 0;
}
