#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/Memory.h"

extern "C" int func_020d6ad4(int arg0, int arg1, int arg2, int arg3, unsigned short arg4);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" int MergeAccessPointOptionFlags_ov031_0220d570(int);
extern "C" void func_ov031_0220dc40(void);
extern int gAccessPointConnection_ov031_0224e53c;

// USA: ConnectToAccessPoint_ov031_0220d010
extern "C" ARM int ConnectToAccessPoint_ov031_0220d010(void* accessPoint, unsigned char* securitySettings, int optionFlags) {
	int priorState = DisableIRQInterrupts();
	if (gAccessPointConnection_ov031_0224e53c == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	int state = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2260);
	switch (state) {
	case 3: {
		if (accessPoint == 0) {
			SetIRQInterruptState(priorState);
			return 1;
		}
		if (*(unsigned short*)((char*)accessPoint + 0x3c) != 0) {
			SetIRQInterruptState(priorState);
			return 1;
		}
		if (securitySettings != 0) {
			if (!(securitySettings[0] < 4 && securitySettings[1] < 4)) {
				SetIRQInterruptState(priorState);
				return 1;
			}
			*(unsigned char*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2250) = securitySettings[0];
			*(unsigned char*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2251) = securitySettings[1];
			if (*(unsigned char*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2250) == 0) {
				VectorizedMemset((char*)gAccessPointConnection_ov031_0224e53c + 0x2200, 0, 0x50);
			} else {
				VectorizedInvertedMemcpy(securitySettings + 2, (char*)gAccessPointConnection_ov031_0224e53c + 0x2200, 0x50);
			}
		} else {
			VectorizedMemset((char*)gAccessPointConnection_ov031_0224e53c + 0x2200, 0, 0x52);
		}

		VectorizedInvertedMemcpy(accessPoint, (char*)gAccessPointConnection_ov031_0224e53c + 0x2140, 0xc0);
		*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2170) = *(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x216e) | 3;
		MergeAccessPointOptionFlags_ov031_0220d570(optionFlags);
		break;
	}
	case 8:
		SetIRQInterruptState(priorState);
		return 2;
	case 9:
		SetIRQInterruptState(priorState);
		return 0;
	default:
		SetIRQInterruptState(priorState);
		return 1;
	}

	int commandResult = func_020d6ad4((int)func_ov031_0220dc40, 0xffff, 0x50, 0xffff, 0xffff);
	switch (commandResult) {
	case 2:
		SetAccessPointConnectionState_ov031_0220da1c(8);
		*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2280) = 5;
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
ret3:
	SetIRQInterruptState(priorState);
	return 3;
}
