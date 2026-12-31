#include <globaldefs.h>

extern "C" void HandleWifiSetupMenuInput_ov031_02228258(void);
extern "C" void func_ov031_02228384(void);
extern "C" void HandleWifiSetupMenuChoice_ov031_02228388(void);

// USA: func_ov031_02228244
extern "C" ARM void func_ov031_02228244(void) {
	HandleWifiSetupMenuInput_ov031_02228258();
	func_ov031_02228384();
	HandleWifiSetupMenuChoice_ov031_02228388();
}
