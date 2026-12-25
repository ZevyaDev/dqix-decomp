#include <globaldefs.h>

extern "C" void func_ov031_0221c3f8(void *arg0);

// USA: GetWifiUserId_ov031_02212d20
extern "C" ARM long long GetWifiUserId_ov031_02212d20(void) {
	char credentials[0x14];
	func_ov031_0221c3f8(credentials);
	return *(long long*)credentials;
}
