#include <globaldefs.h>

extern "C" void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" void SetWirelessError_ov031_022393e4(int errorCode);

// USA: func_ov031_02239b64
extern "C" ARM void func_ov031_02239b64(unsigned short* arg0) {
	if (arg0[1] != 0) {
		SetWirelessState_ov031_02239368(9);
		SetWirelessError_ov031_022393e4(arg0[1]);
		return;
	}
	SetWirelessState_ov031_02239368(1);
}
