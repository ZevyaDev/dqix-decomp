#include <globaldefs.h>

struct Struct_ov031_02215528_2 {
	unsigned int unknown_0_;
	unsigned int pAllocate_4_;
	unsigned int pFree_8_;
	unsigned int isAddressAutomatic_c_;
	unsigned int localIPAddress_10_;
	unsigned int subnetMask_14_;
	unsigned int gatewayIPAddress_18_;
	unsigned int primaryDNSServerIPAddress_1c_;
	unsigned int secondaryDNSServerIPAddress_20_;
};

struct Struct_ov031_02215528 {
	unsigned int pAllocate_0_;
	unsigned int pFree_4_;
};

extern "C" void VectorizedInvertedMemcpy(const void* src, void* dst, unsigned int length);
extern "C" ARM unsigned int GetConnectionIndexFromSSIDIndex_ov031_022135ac(unsigned int ssidIndex);
extern "C" ARM unsigned int ReadIPAddress_ov031_022155e8(unsigned char* ipAddress);
extern "C" ARM unsigned int GetSubnetMaskFromBitCount_ov031_0221563c(int subnetMaskBitCount);
extern unsigned char gInitialNetworkStartupSettings_ov031_02246028[0x58];

// USA: FillNetworkStartupSettings_ov031_02215528
extern "C" ARM void FillNetworkStartupSettings_ov031_02215528(Struct_ov031_02215528* connectionControl, unsigned char* connectionData, Struct_ov031_02215528_2* startupSettings) {
	VectorizedInvertedMemcpy(gInitialNetworkStartupSettings_ov031_02246028, startupSettings, 0x58);
	startupSettings->pAllocate_4_ = connectionControl->pAllocate_0_;
	startupSettings->pFree_8_ = connectionControl->pFree_4_;
	if (connectionData[0xd0d] >= 6) {
		return;
	}
	connectionData += GetConnectionIndexFromSSIDIndex_ov031_022135ac(connectionData[0xd0d]) << 8;
	if (connectionData[0xc0] != 0) {
		startupSettings->isAddressAutomatic_c_ = 0;
		startupSettings->localIPAddress_10_ = ReadIPAddress_ov031_022155e8(connectionData + 0xc0);
		startupSettings->subnetMask_14_ = GetSubnetMaskFromBitCount_ov031_0221563c(connectionData[0xd0]);
		startupSettings->gatewayIPAddress_18_ = ReadIPAddress_ov031_022155e8(connectionData + 0xc4);
		startupSettings->primaryDNSServerIPAddress_1c_ = ReadIPAddress_ov031_022155e8(connectionData + 0xc8);
		startupSettings->secondaryDNSServerIPAddress_20_ = ReadIPAddress_ov031_022155e8(connectionData + 0xcc);
	} else {
		startupSettings->isAddressAutomatic_c_ = 1;
		startupSettings->localIPAddress_10_ = 0;
		startupSettings->subnetMask_14_ = 0;
		startupSettings->gatewayIPAddress_18_ = 0;
		startupSettings->primaryDNSServerIPAddress_1c_ = 0;
		startupSettings->secondaryDNSServerIPAddress_20_ = 0;
	}
}
