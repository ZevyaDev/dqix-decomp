#include <globaldefs.h>

extern "C" void HandleWifiErasedMessagePageInput_ov031_02228ac0();
extern "C" void func_ov031_02228ae0();
extern "C" void HandleWifiErasedMessagePageChoice_ov031_02228ae4();

// USA: func_ov031_02228aac
extern "C" ARM void func_ov031_02228aac() {
	HandleWifiErasedMessagePageInput_ov031_02228ac0();
	func_ov031_02228ae0();
	HandleWifiErasedMessagePageChoice_ov031_02228ae4();
}
