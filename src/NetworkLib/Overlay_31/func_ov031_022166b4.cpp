#include <globaldefs.h>

extern "C" void FreeNetworkMemory_ov031_02211b98(int allocationLabel, void *block, int arg2);

struct Struct_ov031_0224e5dc_4 {
	void *pScanResults_0_;
	void *pScanWork_4_;
};
extern struct Struct_ov031_0224e5dc_4 gAccessPointSettingsScan_ov031_0224e5dc;

// USA: FreeAccessPointSettingsScan_ov031_022166b4
extern "C" ARM void FreeAccessPointSettingsScan_ov031_022166b4(void) {
	if (gAccessPointSettingsScan_ov031_0224e5dc.pScanWork_4_ != 0) {
		FreeNetworkMemory_ov031_02211b98(1, gAccessPointSettingsScan_ov031_0224e5dc.pScanWork_4_, 0);
		gAccessPointSettingsScan_ov031_0224e5dc.pScanWork_4_ = 0;
	}
	if (gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_ != 0) {
		FreeNetworkMemory_ov031_02211b98(1, gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_, 0);
		gAccessPointSettingsScan_ov031_0224e5dc.pScanResults_0_ = 0;
	}
}
