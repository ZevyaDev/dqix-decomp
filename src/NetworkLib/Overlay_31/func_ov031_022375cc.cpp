#include <globaldefs.h>

struct WirelessSearchSettings_02101680;
extern "C" int StartWirelessSearch_020d5340(int callback, struct WirelessSearchSettings_02101680* searchSettings);
extern char* gUSBConnectorSearch_ov031_02290d0c;
extern "C" void func_ov031_022376fc(void);

// USA: RequestUSBConnectorSearch_ov031_022375cc
extern "C" ARM int RequestUSBConnectorSearch_ov031_022375cc(void) {
	int requestResult = StartWirelessSearch_020d5340((int)func_ov031_022376fc, (struct WirelessSearchSettings_02101680*)(gUSBConnectorSearch_ov031_02290d0c + 0x374 + 0x1000));
	return requestResult == 2;
}
