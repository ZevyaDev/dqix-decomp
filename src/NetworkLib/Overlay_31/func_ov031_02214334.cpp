#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int AdvanceWifiConnectionClosing_ov031_022141d4(void*);

// USA: CloseFailedWifiConnection_ov031_02214334
extern "C" ARM int CloseFailedWifiConnection_ov031_02214334(void) {
	char *connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	int isClosingDone = AdvanceWifiConnectionClosing_ov031_022141d4(connectionControl + 0xa);
	return (isClosingDone == 1) ? 0x12 : 0x11;
}
