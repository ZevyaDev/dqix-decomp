#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02213054 { unsigned char unknown_0_[0x17]; unsigned char accessPointInfoNumber_17_; unsigned char accessPointInfoText_18_[10]; };
struct Struct_ov031_0224e5c4_4 { unsigned char unknown_0_[0xc]; Struct_ov031_02213054* pConnectionControl_c_; };
extern Struct_ov031_0224e5c4_4 gWifiConnectionBuffers_ov031_0224e5c4;
extern "C" int GetWifiConnectionStep_ov031_022134b0(void);

// USA: CopyAccessPointInfoText_ov031_02213054
extern "C" ARM int CopyAccessPointInfoText_ov031_02213054(void* infoText) {
	int isCopied = 0;
	unsigned int connectionStep = GetWifiConnectionStep_ov031_022134b0();
	if (connectionStep >= 0xa && connectionStep <= 0x10) {
		Struct_ov031_02213054* connectionControl = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
		if (connectionControl->accessPointInfoNumber_17_ == 4 || connectionControl->accessPointInfoNumber_17_ == 8) {
			VectorizedInvertedMemcpy(connectionControl->accessPointInfoText_18_, infoText, 0xa);
			isCopied = 1;
		}
	}
	return isCopied;
}
