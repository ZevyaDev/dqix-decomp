#include <globaldefs.h>

extern "C" ARM void AdvanceNetworkConnection_ov031_02211e08(void);
extern "C" ARM int IsNetworkConnectionLost_ov031_02212248(void);
extern "C" ARM int GetAccessPointInfoNumber_ov031_02213024(void);
extern "C" ARM int GetAccessPointConnectionState_ov031_0220d540(void);
extern "C" ARM void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);

// USA: UpdateNetworkConnectionAndReportLoss_ov031_022123d4
extern "C" ARM int UpdateNetworkConnectionAndReportLoss_ov031_022123d4(void) {
	AdvanceNetworkConnection_ov031_02211e08();
	if (IsNetworkConnectionLost_ov031_02212248()) {
		unsigned int accessPointInfoNumber = GetAccessPointInfoNumber_ov031_02213024();
		if (accessPointInfoNumber == 0xff || accessPointInfoNumber > 0x63) accessPointInfoNumber = 0x63;

		if (GetAccessPointConnectionState_ov031_0220d540() == 0xb) {
			SetNetworkError_ov031_02211b08(9, (int)0xffff298c - accessPointInfoNumber);
		} else {
			SetNetworkError_ov031_02211b08(8, (int)0xffff2d10 - accessPointInfoNumber);
		}
		return 1;
	}
	return 0;
}
