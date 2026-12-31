#include <globaldefs.h>

extern "C" void HandleConnectionListInput_ov031_02232858();
extern "C" void func_ov031_0223294c();
extern "C" int HandleConnectionListChoice_ov031_02232950();

// USA: func_ov031_02232844
extern "C" ARM int func_ov031_02232844() {
	HandleConnectionListInput_ov031_02232858();
	func_ov031_0223294c();
	return HandleConnectionListChoice_ov031_02232950();
}
