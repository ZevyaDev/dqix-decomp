#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct BlockedContextList;

int DisableIRQInterrupts();
int SetIRQInterruptState(int mask);
void SleepCurrentContext(unsigned int ticks);
void BlockCurrentContext(struct BlockedContextList* list);
extern "C" void func_020c9be0(void);
extern "C" int StartAccessPointWireless_ov031_0220cae0(void* startSettings, void (*callback)(void));
extern "C" int StopAccessPointWireless_ov031_0220cce4(void);
extern "C" int StartOrUpdateAccessPointSearch_ov031_0220cdf4(int accessPointAddress, int ssid, int searchFlags);
extern "C" int StopAccessPointSearch_ov031_0220cf6c(void);
extern "C" int ConnectToAccessPoint_ov031_0220d010(void* accessPoint, unsigned char* securitySettings, int optionFlags);
extern "C" int DisconnectFromAccessPoint_ov031_0220d214(void);
extern "C" int ShutdownAccessPointWireless_ov031_0220d330(void);
extern "C" void func_ov031_02245e5c(void);

struct Struct_ov031_0224c954 {
	int unknown_0_;
	char* pWirelessSettings_4_;
	int searchModeFlags_8_;
	int modeOptionFlags_c_;
};

struct Struct_ov031_02291f24_3 {
	int unknown_0_;
	int unknown_4_;
	unsigned int callbackResult_8_;
	int unknown_c_;
};

extern int data_ov031_02291f50;
extern int gFoundAccessPointDescription_ov031_02292040;
extern struct BlockedContextList gWirelessConnectWaitList_ov031_02291f3c;
extern struct Struct_ov031_0224c954 gWirelessConnectParameters_ov031_0224c954;
extern struct Struct_ov031_02291f24_3 gWirelessConnectState_ov031_02291f24;

// USA: RunAccessPointRequest_ov031_02245c68
extern "C" ARM int RunAccessPointRequest_ov031_02245c68(int request) {
	int requestResult = 7;
	int priorState = DisableIRQInterrupts();

	for (;;) {
		switch (request) {
		case 1:
			requestResult = StartAccessPointWireless_ov031_0220cae0(&data_ov031_02291f50, func_ov031_02245e5c);
			break;
		case 2:
			requestResult = StopAccessPointWireless_ov031_0220cce4();
			break;
		case 3: {
			int searchReportFlags = gWirelessConnectState_ov031_02291f24.unknown_c_ != 0 ? 0xc00000 : 0x800000;
			char* wirelessSettings = gWirelessConnectParameters_ov031_0224c954.pWirelessSettings_4_;
			int searchFlags = (gWirelessConnectParameters_ov031_0224c954.searchModeFlags_8_ | 0xbffe) | searchReportFlags;
			requestResult = StartOrUpdateAccessPointSearch_ov031_0220cdf4((int)wirelessSettings, (int)wirelessSettings + 0x58, searchFlags);
			break;
		}
		case 4:
			requestResult = StopAccessPointSearch_ov031_0220cf6c();
			break;
		case 5: {
			char* connectSettings = gWirelessConnectParameters_ov031_0224c954.pWirelessSettings_4_;
			requestResult = ConnectToAccessPoint_ov031_0220d010(&gFoundAccessPointDescription_ov031_02292040, (unsigned char*)(connectSettings + 6), gWirelessConnectParameters_ov031_0224c954.modeOptionFlags_c_ | *(int*)(connectSettings + 0x78));
			break;
		}
		case 6:
			requestResult = DisconnectFromAccessPoint_ov031_0220d214();
			break;
		case 9:
			requestResult = ShutdownAccessPointWireless_ov031_0220d330();
			break;
		default:
			SetIRQInterruptState(priorState);
			return requestResult;
		}

		switch (requestResult) {
		case 4:
			SleepCurrentContext(1);
			continue;
		case 2:
		case 3:
			BlockCurrentContext(&gWirelessConnectWaitList_ov031_02291f3c);
			goto wake;
		case 0:
		case 1:
			SetIRQInterruptState(priorState);
			return requestResult;
		case 5:
			func_020c9be0();
			break;
		case 6:
		case 7:
		default:
			break;
		}

		SetIRQInterruptState(priorState);
		for (;;) {
			SleepCurrentContext(10000);
		}

wake:
		{
			int returnedResult;
			int callbackResult = gWirelessConnectState_ov031_02291f24.callbackResult_8_;
			switch (callbackResult) {
			case 0:
			case 1:
				returnedResult = *(int*)((char*)&gWirelessConnectState_ov031_02291f24 + 8);
				break;
			case 2:
			case 3:
			case 4:
			case 5:
			case 6:
			case 7:
			default:
				SetIRQInterruptState(priorState);
				for (;;) {
					SleepCurrentContext(10000);
				}
			}
			SetIRQInterruptState(priorState);
			return returnedResult;
		}
	}
}
