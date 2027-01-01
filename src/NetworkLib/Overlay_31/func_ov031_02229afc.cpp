#include <globaldefs.h>

extern "C" void HandleSettingsTransferCompletePageInput_ov031_02229b10();
extern "C" void func_ov031_02229b30();
extern "C" void HandleSettingsTransferCompletePageChoice_ov031_02229b34();

// USA: func_ov031_02229afc
extern "C" ARM void func_ov031_02229afc() {
	HandleSettingsTransferCompletePageInput_ov031_02229b10();
	func_ov031_02229b30();
	HandleSettingsTransferCompletePageChoice_ov031_02229b34();
}
