#include <globaldefs.h>

extern "C" int AreKeysPressed_ov031_0223d354(int);
extern "C" void SetButtonBarChoice_ov031_02222e20(int);
extern "C" int func_ov031_02231b90(void);

// USA: ChooseSimpleStartCancelOnBPressOrLidClose_ov031_02231d90
extern "C" ARM void ChooseSimpleStartCancelOnBPressOrLidClose_ov031_02231d90(void) {
	if (AreKeysPressed_ov031_0223d354(2)) {
		SetButtonBarChoice_ov031_02222e20(0);
		return;
	}
	if (func_ov031_02231b90() == 0) return;
	SetButtonBarChoice_ov031_02222e20(0);
}
