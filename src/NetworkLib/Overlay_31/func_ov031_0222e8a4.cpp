#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);

// USA: HandleConnectionErrorPageInput_ov031_0222e8a4
extern "C" ARM void HandleConnectionErrorPageInput_ov031_0222e8a4(void) {
	if (AreKeysPressed_ov031_0223d354(1) == 0) return;
	SetButtonBarChoice_ov031_02222e20(0);
}
