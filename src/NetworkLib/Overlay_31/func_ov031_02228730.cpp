#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);

// USA: HandleWifiEraseConfirmationPageInput_ov031_02228730
extern "C" ARM void HandleWifiEraseConfirmationPageInput_ov031_02228730(void) {
	if (AreKeysPressed_ov031_0223d354(1)) {
		SetButtonBarChoice_ov031_02222e20(1);
	}
	if (AreKeysPressed_ov031_0223d354(2) == 0) return;
	SetButtonBarChoice_ov031_02222e20(0);
}
