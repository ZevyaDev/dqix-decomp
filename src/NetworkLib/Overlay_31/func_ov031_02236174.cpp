#include <globaldefs.h>
#include "NitroSDK/Memory.h"

extern "C" int CountSubnetMaskBits_ov031_0221b158(void* subnetMask);
extern "C" void UpdateAndWriteConnectionSettings_ov031_02236570(int connectionIndex);

union Struct_ov031_02236174 {
	unsigned char unknown_0_[0xf0];
	struct {
		unsigned char unknown1_0_[0xc0];
		unsigned char ipAddress_c0_[4];
		unsigned char gatewayAddress_c4_[4];
		unsigned char dnsAddresses_c8_[8];
		unsigned char subnetMaskBitCount_d0_;
	};
};

struct Struct_ov031_02236174_2 {
	Struct_ov031_02236174 settings_0_;
	unsigned char subnetMask_f0_[4];
	unsigned char connectionIndex_f4_;
	unsigned char isAutoIPAddress_f5_;
	unsigned char isAutoDNSAddress_f6_;
	unsigned char unknown_f7_[9];
};

struct Struct_ov031_02290cfc_3 { Struct_ov031_02236174_2* pSettings_0_; };
extern Struct_ov031_02290cfc_3 gConnectionSettings_ov031_02290cfc;

// USA: SaveEditedConnectionSettings_ov031_02236174
extern "C" ARM void SaveEditedConnectionSettings_ov031_02236174(void) {
	Struct_ov031_02236174_2* editedSettings = &gConnectionSettings_ov031_02290cfc.pSettings_0_[4];
	Struct_ov031_02236174* savedSettings = &gConnectionSettings_ov031_02290cfc.pSettings_0_[editedSettings->connectionIndex_f4_].settings_0_;

	*savedSettings = editedSettings->settings_0_;

	if (editedSettings->isAutoIPAddress_f5_ != 0) {
		VectorizedMemset(savedSettings->ipAddress_c0_, 0, 4);
		VectorizedMemset(savedSettings->gatewayAddress_c4_, 0, 4);
		savedSettings->subnetMaskBitCount_d0_ = 0;
	} else {
		VectorizedInvertedMemcpy(editedSettings->settings_0_.ipAddress_c0_, savedSettings->ipAddress_c0_, 4);
		VectorizedInvertedMemcpy(editedSettings->settings_0_.gatewayAddress_c4_, savedSettings->gatewayAddress_c4_, 4);
		savedSettings->subnetMaskBitCount_d0_ = CountSubnetMaskBits_ov031_0221b158(editedSettings->subnetMask_f0_);
	}

	if (editedSettings->isAutoDNSAddress_f6_ != 0) {
		VectorizedMemset(savedSettings->dnsAddresses_c8_, 0, 8);
	} else {
		VectorizedInvertedMemcpy(editedSettings->settings_0_.dnsAddresses_c8_, savedSettings->dnsAddresses_c8_, 8);
	}

	UpdateAndWriteConnectionSettings_ov031_02236570(editedSettings->connectionIndex_f4_);
}
