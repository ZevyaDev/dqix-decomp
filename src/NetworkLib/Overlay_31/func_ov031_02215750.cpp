#include <globaldefs.h>

extern "C" void DescrambleSSID_ov031_022157f8(int ssid, void* descrambledSSID);
extern "C" void DeriveSecurityKeyFromSSID_ov031_022158fc(void* descrambledSSID, void* securityKey);

// USA: func_ov031_02215750
extern "C" ARM void func_ov031_02215750(int arg0, void* arg1) {
	unsigned int var0[6];
	DescrambleSSID_ov031_022157f8(arg0, var0);
	DeriveSecurityKeyFromSSID_ov031_022158fc(var0, arg1);
}
