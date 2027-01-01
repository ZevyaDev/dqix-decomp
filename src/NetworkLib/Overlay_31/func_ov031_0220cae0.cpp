#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
unsigned int SetIRQInterruptState(int state);
extern "C" int GetWirelessChannelMask_020d4aa8(void);
extern "C" int ReleaseWirelessDriver_020d3fdc(void);
extern "C" int SetWirelessNotificationCallback_020d472c(void* callback);
extern "C" int func_020d4e48(int arg0);
extern "C" int func_020d3dcc(int arg0, int arg1);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void SetAccessPointStartSettingsAndCallback_ov031_0220d61c(int, int);
extern "C" void func_ov031_0220dc40(void);
struct Struct_ov031_0220dbc8;
extern "C" void func_ov031_0220dbc8(struct Struct_ov031_0220dbc8* arg0);
extern int gAccessPointConnection_ov031_0224e53c;

// USA: StartAccessPointWireless_ov031_0220cae0
extern "C" ARM int StartAccessPointWireless_ov031_0220cae0(int startSettings, int callback) {
	unsigned int priorState = DisableIRQInterrupts();
	if (gAccessPointConnection_ov031_0224e53c == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}
	int state = *(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2260);
	switch (state) {
	case 1:
		SetAccessPointStartSettingsAndCallback_ov031_0220d61c(startSettings, callback);
		break;
	case 2:
		SetIRQInterruptState(priorState);
		return 2;
	case 3:
		SetIRQInterruptState(priorState);
		return 0;
	default:
		SetIRQInterruptState(priorState);
		return 1;
	}

	int dmaChannel = (unsigned short)(*(int*)((char*)gAccessPointConnection_ov031_0224e53c + 0x226c));
	int driverResult = func_020d3dcc(gAccessPointConnection_ov031_0224e53c, dmaChannel);
	switch (driverResult) {
	case 3:
		SetAccessPointConnectionState_ov031_0220da1c(0xb);
		SetIRQInterruptState(priorState);
		return 7;
	case 4:
		SetIRQInterruptState(priorState);
		return 5;
	case 1:
	case 2:
	case 5:
	case 6:
	default:
		SetAccessPointConnectionState_ov031_0220da1c(0xb);
		SetIRQInterruptState(priorState);
		return 7;
	case 0: {
		int channelMask = GetWirelessChannelMask_020d4aa8();
		if (channelMask == 0) {
			if (ReleaseWirelessDriver_020d3fdc() != 0) {
				SetAccessPointConnectionState_ov031_0220da1c(0xb);
				SetIRQInterruptState(priorState);
				return 7;
			}
			SetIRQInterruptState(priorState);
			return 5;
		}
		if (SetWirelessNotificationCallback_020d472c((void*)func_ov031_0220dbc8) != 0) {
			SetAccessPointConnectionState_ov031_0220da1c(0xb);
			SetIRQInterruptState(priorState);
			return 7;
		}
		int commandResult = func_020d4e48((int)func_ov031_0220dc40);
		switch (commandResult) {
		case 2:
			SetAccessPointConnectionState_ov031_0220da1c(2);
			*(unsigned short*)((char*)gAccessPointConnection_ov031_0224e53c + 0x2280) = 1;
			goto ret3;
		case 8:
			SetAccessPointConnectionState_ov031_0220da1c(0xc);
			SetIRQInterruptState(priorState);
			return 1;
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
	}
}
