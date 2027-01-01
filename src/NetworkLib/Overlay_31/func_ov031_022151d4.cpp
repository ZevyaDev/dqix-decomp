#include <globaldefs.h>

extern "C" int GetAccessPointConnectionState_ov031_0220d540(void);
extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(unsigned int bufferFlag);
extern "C" int SelectAccessPointCandidates_ov031_02214520(int);
extern "C" int StartAccessPointWireless_ov031_0220cae0(void* startSettings, void (*callback)(void));
extern "C" void func_ov031_02213c10(void);
extern "C" void RecordWifiConnectionFailure_ov031_022134cc(int failureReason);

struct Struct_ov031_022151d4 { unsigned int dmaChannel_0_, pFoundAccessPointList_4_, foundAccessPointListSize_8_, isOldestEntryReplaced_c_; };

// USA: StartWifiConnectionWireless_ov031_022151d4
extern "C" ARM int StartWifiConnectionWireless_ov031_022151d4(void) {
	int connectionState = GetAccessPointConnectionState_ov031_0220d540();
	char* connectionData = GetWifiConnectionBuffer_ov031_022133f8(0x10);
	if (connectionState == 1) {
		Struct_ov031_022151d4 startSettings;
		startSettings.dmaChannel_0_ = (unsigned char)connectionData[0xd0a];
		startSettings.pFoundAccessPointList_4_ = 0;
		startSettings.foundAccessPointListSize_8_ = 0;
		startSettings.isOldestEntryReplaced_c_ = 0;
		SelectAccessPointCandidates_ov031_02214520(0);
		int startResult = StartAccessPointWireless_ov031_0220cae0(&startSettings, func_ov031_02213c10);
		if (startResult == 1 || startResult >= 4) {
			RecordWifiConnectionFailure_ov031_022134cc(1);
			return 0x11;
		}
	} else {
		return 1;
	}
	return 2;
}
