#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" void* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" void SetFirstConnectionAccessPointAndFilter_ov031_0221314c(int, int, int);

struct Struct_ov031_022130e8 {
	unsigned char unknown_0_[0x18];
	unsigned char accessPointInfoText_18_[0xa];
	unsigned char presetAccessPointInfoNumber_22_;
};

// USA: SetAccessPointSettings_ov031_022130e8
extern "C" ARM void SetAccessPointSettings_ov031_022130e8(int ssid, int securityKey, int securityType, int infoText, int accessPointInfoNumber) {
	Struct_ov031_022130e8* connectionControl = (Struct_ov031_022130e8*)GetWifiConnectionBuffer_ov031_022133f8(1);
	if (infoText != 0) {
		VectorizedInvertedMemcpy((void*)infoText, connectionControl->accessPointInfoText_18_, 0xa);
	} else {
		VectorizedMemset(connectionControl->accessPointInfoText_18_, 0, 0xa);
	}
	connectionControl->presetAccessPointInfoNumber_22_ = accessPointInfoNumber;
	SetFirstConnectionAccessPointAndFilter_ov031_0221314c(ssid, securityKey, securityType);
}
