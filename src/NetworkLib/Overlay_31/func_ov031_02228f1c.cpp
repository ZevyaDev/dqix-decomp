#include <globaldefs.h>

extern "C" void HandleSystemInformationPageInput_ov031_02228f30();
extern "C" void func_ov031_02228f50();
extern "C" void HandleSystemInformationPageChoice_ov031_02228f54();

// USA: func_ov031_02228f1c
extern "C" ARM void func_ov031_02228f1c() {
	HandleSystemInformationPageInput_ov031_02228f30();
	func_ov031_02228f50();
	HandleSystemInformationPageChoice_ov031_02228f54();
}
