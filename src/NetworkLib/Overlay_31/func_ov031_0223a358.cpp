#include <globaldefs.h>

extern "C" int func_ov031_02239b34(void);
extern "C" int SetWirelessState_ov031_02239368(int);

// USA: ResetWirelessOrMarkFailed_ov031_0223a358
extern "C" ARM int ResetWirelessOrMarkFailed_ov031_0223a358(void) {
	int isResetStarted = func_ov031_02239b34();
	if (isResetStarted != 0) {
		return isResetStarted;
	}
	return SetWirelessState_ov031_02239368(10);
}
