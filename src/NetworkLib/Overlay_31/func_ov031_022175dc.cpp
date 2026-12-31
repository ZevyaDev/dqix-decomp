#include <globaldefs.h>

extern "C" void UnpackWifiCredentials_ov031_0221ae00(void* credentials);
extern "C" void FormatAccountRequestFields_ov031_02217604(void* loginInfo, void* credentials);

// USA: FillLoginInfo_ov031_022175dc
extern "C" ARM void FillLoginInfo_ov031_022175dc(void* loginInfo) {
	unsigned int credentials[5];
	UnpackWifiCredentials_ov031_0221ae00(credentials);
	FormatAccountRequestFields_ov031_02217604(loginInfo, credentials);
}
