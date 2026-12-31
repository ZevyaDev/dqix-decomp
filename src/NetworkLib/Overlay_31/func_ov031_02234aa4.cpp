#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" int func_ov031_022348ac(void);

// USA: ChooseUSBConnectorSearchBackOnBPressOrLidClose_ov031_02234aa4
extern "C" ARM void ChooseUSBConnectorSearchBackOnBPressOrLidClose_ov031_02234aa4(void) {
	if (AreKeysPressed_ov031_0223d354(2)) {
		SetButtonBarChoice_ov031_02222e20(0);
		return;
	}
	if (func_ov031_022348ac() == 0) return;
	SetButtonBarChoice_ov031_02222e20(0);
}
