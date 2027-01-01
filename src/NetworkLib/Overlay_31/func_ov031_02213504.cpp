#include <globaldefs.h>

extern "C" void InvalidateDataCacheRange(const void* addr, unsigned int size);
extern "C" void VectorizedMemset(void* dst, int value, unsigned int size);
extern "C" ARM unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex);
extern "C" ARM void CopyAccessPointInfoTextFromSSID_ov031_02215778(int ssid, void* accessPointInfoText);
extern "C" void* GetAccessPointSSID_ov031_0220f084(int outSSIDLength);

struct Struct_ov031_02213504 {
	unsigned char unknown_0_[0x17];
	unsigned char accessPointInfoNumber_17_;
	char accessPointInfoText_18_[0xa];
	unsigned char presetAccessPointInfoNumber_22_;
};

struct Struct_ov031_0224e5c4_8 {
	unsigned char unknown_0_[0xc];
	Struct_ov031_02213504* pConnectionControl_c_;
};

extern Struct_ov031_0224e5c4_8 gWifiConnectionBuffers_ov031_0224e5c4;

// USA: RecordAccessPointInfo_ov031_02213504
extern "C" ARM void RecordAccessPointInfo_ov031_02213504(unsigned int ssidIndex) {
	Struct_ov031_02213504* connectionControl = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
	unsigned int accessPointInfoNumber = connectionControl->presetAccessPointInfoNumber_22_;
	if (accessPointInfoNumber == 0) {
		accessPointInfoNumber = GetConnectionIndexFromSSIDIndex_ov031_022135ac(ssidIndex);
	}

	connectionControl = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
	connectionControl->accessPointInfoNumber_17_ = accessPointInfoNumber;
	void* ssid = GetAccessPointSSID_ov031_0220f084(0);
	if (ssid != NULL) {
		InvalidateDataCacheRange(ssid, 0x20);
		connectionControl = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
		CopyAccessPointInfoTextFromSSID_ov031_02215778((int)ssid, connectionControl->accessPointInfoText_18_);
	}

	int characterIndex = 0;
	char* characterCursor = (char*)gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
	Struct_ov031_02213504* checkedControl = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_;
	do {
		signed char infoCharacter = *(characterCursor + 0x18);
		if (infoCharacter < 0x20 || infoCharacter > 0x7e) {
			VectorizedMemset(checkedControl->accessPointInfoText_18_, 0, 0xa);
			return;
		}
		characterIndex++;
		characterCursor++;
	} while (characterIndex < 0xa);
}
