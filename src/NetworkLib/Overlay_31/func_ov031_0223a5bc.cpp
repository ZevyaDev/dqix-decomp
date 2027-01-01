#include <globaldefs.h>

extern unsigned char* gSettingsTransfer_ov031_02290d20;
extern "C" void StopMultibootParent_ov027_021dcd20(void);

// USA: StopSettingsTransfer_ov031_0223a5bc
extern "C" ARM int StopSettingsTransfer_ov031_0223a5bc(void) {
	unsigned char transferState = gSettingsTransfer_ov031_02290d20[0xa90];
	if (transferState == 1 || transferState == 0x14 || transferState == 0x17 || transferState == 0x1a || transferState == 0x1d) {
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x22;
		gSettingsTransfer_ov031_02290d20[0xaac] = 0;
		return 1;
	}
	if (transferState == 4 || transferState == 5 || transferState == 6 || transferState == 0xd) {
		if (transferState == 4) {
			unsigned int downloadPlayFrames = *(unsigned int*)(gSettingsTransfer_ov031_02290d20 + 0xa98);
			if (downloadPlayFrames < 6) return 0;
		}
		StopMultibootParent_ov027_021dcd20();
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x10;
		gSettingsTransfer_ov031_02290d20[0xaac] = 2;
		return 1;
	}
	if (transferState == 9 || transferState == 0xa) {
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x20;
		return 1;
	}
	if (transferState == 0xc) {
		gSettingsTransfer_ov031_02290d20[0xa90] = 0x22;
		return 1;
	}
	return 0;
}
