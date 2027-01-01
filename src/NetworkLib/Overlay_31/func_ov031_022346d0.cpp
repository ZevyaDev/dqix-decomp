#include <globaldefs.h>

extern "C" void HandleUSBConnectorGuidePageInput_ov031_022346e4();
extern "C" void func_ov031_0223471c();
extern "C" int HandleUSBConnectorGuidePageChoice_ov031_02234720();

// USA: func_ov031_022346d0
extern "C" ARM int func_ov031_022346d0() {
	HandleUSBConnectorGuidePageInput_ov031_022346e4();
	func_ov031_0223471c();
	return HandleUSBConnectorGuidePageChoice_ov031_02234720();
}
