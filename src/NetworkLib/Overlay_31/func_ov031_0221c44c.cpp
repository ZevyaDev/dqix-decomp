#include <globaldefs.h>

extern "C" void UnpackWifiCredentials_ov031_0221ae00(void*);

struct Struct_ov031_0221c44c { unsigned long long userId_0_; unsigned long long fallbackUserId_8_; int unknown_10_; };

// USA: func_ov031_0221c44c
extern "C" ARM int func_ov031_0221c44c(void) {
	struct Struct_ov031_0221c44c var0;
	UnpackWifiCredentials_ov031_0221ae00(&var0);
	if (var0.fallbackUserId_8_ == 0) {
		if (var0.userId_0_ == 0) {
			return 1;
		}
	}
	return 0;
}
