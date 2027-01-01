#include <globaldefs.h>

extern "C" void HandleConnectionErrorPageInput_ov031_0222e8a4();
extern "C" void func_ov031_0222e8c4();
extern "C" int HandleConnectionErrorPageChoice_ov031_0222e8c8();

// USA: func_ov031_0222e890
extern "C" ARM int func_ov031_0222e890() {
	HandleConnectionErrorPageInput_ov031_0222e8a4();
	func_ov031_0222e8c4();
	return HandleConnectionErrorPageChoice_ov031_0222e8c8();
}
