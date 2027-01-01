#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);

// USA: HandleUSBConnectorGuidePageInput_ov031_022346e4
extern "C" ARM void HandleUSBConnectorGuidePageInput_ov031_022346e4(void) {
	if (AreKeysPressed_ov031_0223d354(1)) {
		SetButtonBarChoice_ov031_02222e20(1);
	}
	if (AreKeysPressed_ov031_0223d354(2) == 0) return;
	SetButtonBarChoice_ov031_02222e20(0);
}
