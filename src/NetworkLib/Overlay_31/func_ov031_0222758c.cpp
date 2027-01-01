#include <globaldefs.h>
extern int gWifiSetup_ov031_02250c0c;

// USA: RequestWifiSetupExit_ov031_0222758c
extern "C" ARM void RequestWifiSetupExit_ov031_0222758c(void) {
	*(unsigned char*)((char*)&gWifiSetup_ov031_02250c0c + 0x1) = 1;
}
