#include <globaldefs.h>

extern "C" void HandleSetupMethodInput_ov031_02233524();
extern "C" void func_ov031_022336a8();
extern "C" int HandleSetupMethodChoice_ov031_022336ac();

// USA: func_ov031_02233510
extern "C" ARM int func_ov031_02233510() {
	HandleSetupMethodInput_ov031_02233524();
	func_ov031_022336a8();
	return HandleSetupMethodChoice_ov031_022336ac();
}
