#include <globaldefs.h>

extern "C" void ResetSettingsTransferMessages_ov031_0223b07c(void);
extern "C" void func_ov031_0223b040(void);
extern "C" void SetWirelessChildConnectedCallback_ov031_0223a274(int callback);

struct Struct_ov031_02290d20 { void* pSettingsTransfer_0_; };
extern struct Struct_ov031_02290d20 gSettingsTransfer_ov031_02290d20;

// USA: func_ov031_0223adf0
extern "C" ARM void func_ov031_0223adf0(void) {
	ResetSettingsTransferMessages_ov031_0223b07c();
	SetWirelessChildConnectedCallback_ov031_0223a274((int)func_ov031_0223b040);
	*((unsigned char*)gSettingsTransfer_ov031_02290d20.pSettingsTransfer_0_ + 0xa90) = 8;
}
