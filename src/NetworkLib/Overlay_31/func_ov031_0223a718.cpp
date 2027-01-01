#include <globaldefs.h>

extern unsigned char* gSettingsTransfer_ov031_02290d20;
extern "C" void PrepareSettingsTransfer_ov031_0223a698(void);
extern "C" int func_ov031_02239fc8(void);

// USA: StartSettingsTransfer_ov031_0223a718
extern "C" ARM int StartSettingsTransfer_ov031_0223a718(void) {
	unsigned char transferState = gSettingsTransfer_ov031_02290d20[0xa90];
	if (transferState != 1 && transferState != 0x1a && transferState != 0x1d) {
		return 0;
	}
	PrepareSettingsTransfer_ov031_0223a698();
	func_ov031_02239fc8();
	gSettingsTransfer_ov031_02290d20[0xa90] = 2;
	return 1;
}
