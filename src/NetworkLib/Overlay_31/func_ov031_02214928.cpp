#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);
extern "C" int StartAccessPointSearchStep_ov031_02214b64(int);
extern "C" void StopAccessPointSearch_ov031_0220cf6c(void);
extern "C" void DisconnectFromAccessPoint_ov031_0220d214(void);
extern "C" void ShutdownAccessPointWireless_ov031_0220d330(void);
extern "C" void RecordWifiConnectionFailure_ov031_022134cc(int failureReason);

// USA: AdvanceAccessPointFailureRecovery_ov031_02214928
extern "C" ARM int AdvanceAccessPointFailureRecovery_ov031_02214928(void) {
	char* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	unsigned int nextStep = 9;

	switch (GetAccessPointConnectionState_ov031_0220d540()) {
	case 3: {
		unsigned char connectionOptions = connectionData[0xd0c];
		nextStep = *(unsigned char*)(connectionData + 0xd0e);
		unsigned int hasOtherMatchingSSID = ((unsigned int)connectionOptions << 0x18) >> 0x1e;
		if (hasOtherMatchingSSID == 1) {
			unsigned char accessPointIndex = connectionData[0xd13];
			char* accessPointResultBase = connectionData + accessPointIndex * 4;
			accessPointResultBase[0x444] = 0;
			nextStep = 7;
		} else if (nextStep >= 3 && nextStep <= 5) {
			StartAccessPointSearchStep_ov031_02214b64(nextStep);
		}
		break;
	}
	case 6:
		StopAccessPointSearch_ov031_0220cf6c();
		break;
	case 9:
		DisconnectFromAccessPoint_ov031_0220d214();
		break;
	case 12:
		ShutdownAccessPointWireless_ov031_0220d330();
		RecordWifiConnectionFailure_ov031_022134cc(4);
		nextStep = 0x11;
		break;
	case 11:
		RecordWifiConnectionFailure_ov031_022134cc(0);
		nextStep = 0x11;
		break;
	default:
		break;
	}

	return nextStep;
}
