#include <globaldefs.h>

struct Struct_ov031_02211d54 { unsigned char unknown_0_[0xc]; unsigned char isFinalAttempt_c_; };
struct Struct_ov031_0224e5b4_4 { void* unknown_0_; Struct_ov031_02211d54* pConnection_4_; };
extern Struct_ov031_0224e5b4_4 gNetworkConnectionState_ov031_0224e5b4;

extern "C" void StartNetworkConnection_ov031_02211ca0(void);
extern "C" int UpdateNetworkConnectionState_ov031_02211f24(void);
extern "C" void SetAccessPointSettings_ov031_022130e8(int, int, int, int, int);

// USA: StartNetworkConnectionWithAccessPointSettings_ov031_02211d54
extern "C" ARM void StartNetworkConnectionWithAccessPointSettings_ov031_02211d54(int ssid, int securityKey, int securityType, int infoText, int accessPointInfoNumber) {
	StartNetworkConnection_ov031_02211ca0();
	if (gNetworkConnectionState_ov031_0224e5b4.pConnection_4_ != NULL) {
		gNetworkConnectionState_ov031_0224e5b4.pConnection_4_->isFinalAttempt_c_ = 1;
	}
	if (UpdateNetworkConnectionState_ov031_02211f24() == 2) {
		SetAccessPointSettings_ov031_022130e8(ssid, securityKey, securityType, infoText, accessPointInfoNumber);
	}
}
