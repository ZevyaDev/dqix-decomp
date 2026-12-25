#include <globaldefs.h>

unsigned int DisableIRQInterrupts(void);
void SetIRQInterruptState(int mask);
extern "C" void InvalidateDataCacheRange(const void* addr, unsigned int size);
extern "C" int ReleaseWirelessDriver_020d3fdc(void);
extern "C" int func_020d4ebc(int arg0);
extern "C" int func_020d4f3c(int arg0);
extern "C" int ResetWirelessDriver_020d5004(int callback);
extern "C" unsigned short* func_020d46a8(void);
extern "C" void SetAccessPointConnectionState_ov031_0220da1c(int);
extern "C" void func_ov031_0220dc40(void);
extern "C" void func_ov031_0220e7b0(void);

struct Struct_ov031_0220d330 {
	char unknown_0_[0x2260];
	int state_2260_;
	char unknown_2264_[0x226b - 0x2264];
	unsigned char isResetting_226b_;
	char unknown_226c_[0x2280 - 0x226c];
	short pendingRequest_2280_;
};

extern Struct_ov031_0220d330* gAccessPointConnection_ov031_0224e53c;

// USA: ShutdownAccessPointWireless_ov031_0220d330
extern "C" ARM int ShutdownAccessPointWireless_ov031_0220d330(void) {
	int priorState = DisableIRQInterrupts();
	if (gAccessPointConnection_ov031_0224e53c == 0) {
		SetIRQInterruptState(priorState);
		return 1;
	}

	int commandResult;
	switch (gAccessPointConnection_ov031_0224e53c->state_2260_) {
		case 13:
			SetIRQInterruptState(priorState);
			return 2;
		case 1:
			SetIRQInterruptState(priorState);
			return 0;
		case 6:
			SetAccessPointConnectionState_ov031_0220da1c(0xd);
			gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ = 9;
			SetIRQInterruptState(priorState);
			return 3;
		case 0:
		case 2:
		case 4:
		case 5:
		case 7:
		case 8:
		case 10:
		case 11:
		default:
			SetIRQInterruptState(priorState);
			return 1;
		case 3:
		case 9:
		case 12:
			if (gAccessPointConnection_ov031_0224e53c->isResetting_226b_ == 1) {
				SetAccessPointConnectionState_ov031_0220da1c(0xd);
				gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ = 9;
				goto epilogue3;
			}
			{
				unsigned short* driverState = func_020d46a8();
				InvalidateDataCacheRange(driverState, 2);
				switch (*driverState) {
					case 0:
						commandResult = ReleaseWirelessDriver_020d3fdc();
						if (commandResult != 0) break;
						SetAccessPointConnectionState_ov031_0220da1c(1);
						gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ = 0;
						SetIRQInterruptState(priorState);
						return 0;
					case 1:
						commandResult = func_020d4ebc((int)func_ov031_0220dc40);
						break;
					case 2:
						commandResult = func_020d4f3c((int)func_ov031_0220dc40);
						break;
					default:
						gAccessPointConnection_ov031_0224e53c->isResetting_226b_ = 1;
						commandResult = ResetWirelessDriver_020d5004((int)func_ov031_0220e7b0);
						break;
				}
			}
			break;
	}

	switch (commandResult) {
		case 2:
			SetAccessPointConnectionState_ov031_0220da1c(0xd);
			gAccessPointConnection_ov031_0224e53c->pendingRequest_2280_ = 9;
			goto epilogue3;
		case 8:
			SetIRQInterruptState(priorState);
			return 4;
		case 3:
		default:
			SetAccessPointConnectionState_ov031_0220da1c(0xb);
			SetIRQInterruptState(priorState);
			return 7;
	}

epilogue3:
	SetIRQInterruptState(priorState);
	return 3;
}
