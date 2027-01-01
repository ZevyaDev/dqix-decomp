#include <globaldefs.h>

extern "C" void DescrambleSSID_ov031_022157f8(int ssid, void* descrambledSSID);
extern "C" void DeriveSecurityKeyFromSSID_ov031_022158fc(void* descrambledSSID, void* securityKey);

// USA: DeriveSecurityKeyFromScrambledSSID_ov031_02215750
extern "C" ARM void DeriveSecurityKeyFromScrambledSSID_ov031_02215750(int ssid, void* securityKey) {
	unsigned int descrambledSSID[6];
	DescrambleSSID_ov031_022157f8(ssid, descrambledSSID);
	DeriveSecurityKeyFromSSID_ov031_022158fc(descrambledSSID, securityKey);
}
