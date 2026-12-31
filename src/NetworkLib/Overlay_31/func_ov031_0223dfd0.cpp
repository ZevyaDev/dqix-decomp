#include <globaldefs.h>

extern "C" int func_020cee18(int*);
extern "C" int func_020cedfc(int);

// USA: SetWifiSetupLightPattern_ov031_0223dfd0
extern "C" ARM int SetWifiSetupLightPattern_ov031_0223dfd0(void) {
	int lightPattern;
	int requestResult = func_020cee18(&lightPattern);
	if (requestResult != 0) {
		return requestResult;
	}
	if (lightPattern == 0xf) {
		return lightPattern;
	}
	return func_020cedfc(0xf);
}
