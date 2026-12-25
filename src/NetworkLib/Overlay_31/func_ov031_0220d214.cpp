#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void func_ov031_0220e694(void*);
extern "C" int func_020d5cc8(int arg0);
extern void* gAccessPointConnection_ov031_0224e53c;

// USA: DisconnectFromAccessPoint_ov031_0220d214
extern "C" ARM int DisconnectFromAccessPoint_ov031_0220d214(void) {
	int priorState = DisableIRQInterrupts();
	if (gAccessPointConnection_ov031_0224e53c == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	int state = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x260);
	if (state == 3) goto ret0;
	if (state == 9) goto case9;
	if (state != 0xa) goto ret1;
	SetIRQInterruptState(priorState);
	return 2;
ret0:
	SetIRQInterruptState(priorState);
	return 0;
ret1:
	SetIRQInterruptState(priorState);
	return 1;
case9:
	if (*(unsigned char*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2000 + 0x26b) == 1) {
		SetAccessPointConnectionState_ov031_0220da1c(0xa);
		*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x80) = 6;
		goto ret3;
	}
	{
		int commandResult = func_020d5cc8((int)func_ov031_0220e694);
		switch (commandResult) {
		case 2:
			SetAccessPointConnectionState_ov031_0220da1c(0xa);
			*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2200 + 0x80) = 6;
			goto ret3;
		case 8:
			SetIRQInterruptState(priorState);
			return 4;
		case 3:
		default:
			SetAccessPointConnectionState_ov031_0220da1c(0xb);
			SetIRQInterruptState(priorState);
			return 7;
		}
	}
ret3:
	SetIRQInterruptState(priorState);
	return 3;
}
