#include <globaldefs.h>

extern "C" void* UpdateNetworkConnectionAndReportLoss_ov031_022123d4(void);
extern "C" void UpdateDataTransferSession_ov031_02211138(void);

// USA: UpdateNetworkConnectionAndDataTransferSession_ov031_0221188c
extern "C" ARM void* UpdateNetworkConnectionAndDataTransferSession_ov031_0221188c(void) {
	void* isConnectionLost = UpdateNetworkConnectionAndReportLoss_ov031_022123d4();
	if (isConnectionLost == NULL) {
		UpdateDataTransferSession_ov031_02211138();
	}
	return isConnectionLost;
}
