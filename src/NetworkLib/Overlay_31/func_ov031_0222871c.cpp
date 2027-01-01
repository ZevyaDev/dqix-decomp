#include <globaldefs.h>

extern "C" void HandleWifiEraseConfirmationPageInput_ov031_02228730(void);
extern "C" void func_ov031_02228768(void);
extern "C" void HandleWifiEraseConfirmationPageChoice_ov031_0222876c(void);

// USA: func_ov031_0222871c
extern "C" ARM void func_ov031_0222871c(void) {
	HandleWifiEraseConfirmationPageInput_ov031_02228730();
	func_ov031_02228768();
	HandleWifiEraseConfirmationPageChoice_ov031_0222876c();
}
