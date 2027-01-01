#include <globaldefs.h>

extern "C" void HandleAccessPointListInput_ov031_0222bb58();
extern "C" void UpdateAccessPointListScroll_ov031_0222bdac();
extern "C" int HandleAccessPointListChoice_ov031_0222c01c();

// USA: func_ov031_0222bb44
extern "C" ARM int func_ov031_0222bb44() {
	HandleAccessPointListInput_ov031_0222bb58();
	UpdateAccessPointListScroll_ov031_0222bdac();
	return HandleAccessPointListChoice_ov031_0222c01c();
}
