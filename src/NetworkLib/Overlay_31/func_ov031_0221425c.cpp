#include <globaldefs.h>

extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);
extern "C" void ReleaseAccessPointConnection_ov031_0220ca88(void);
extern "C" void StopAccessPointWireless_ov031_0220cce4(void);
extern "C" void StopAccessPointSearch_ov031_0220cf6c(void);
extern "C" void DisconnectFromAccessPoint_ov031_0220d214(void);
extern "C" void ShutdownAccessPointWireless_ov031_0220d330(void);
extern "C" void RecordWifiConnectionFailure_ov031_022134cc(int);

// USA: AdvanceAccessPointConnectionClosing_ov031_0221425c
extern "C" ARM int AdvanceAccessPointConnectionClosing_ov031_0221425c(void)
{
	switch (GetAccessPointConnectionState_ov031_0220d540()) {
	case 0:
		return 1;
	case 1:
		ReleaseAccessPointConnection_ov031_0220ca88();
		break;
	case 3:
		StopAccessPointWireless_ov031_0220cce4();
		break;
	case 6:
		StopAccessPointSearch_ov031_0220cf6c();
		break;
	case 9:
		DisconnectFromAccessPoint_ov031_0220d214();
		break;
	case 12:
		ShutdownAccessPointWireless_ov031_0220d330();
		break;
	case 11:
		RecordWifiConnectionFailure_ov031_022134cc(0);
		return -1;
	default:
		break;
	}
	return 0;
}
