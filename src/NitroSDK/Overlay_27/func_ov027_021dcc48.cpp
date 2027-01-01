#include <globaldefs.h>

extern "C" int ResetWirelessDriver_020d5004(int callback);
extern "C" void ReportMultibootCommandError_ov027_021dd0cc(int command, int commandResult);

struct Struct_ov027_021e33e0_11 {
	unsigned char unknown_0_[8];
	unsigned char* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_11 gMultibootWireless_ov027_021e33e0;

// USA: ResetMultibootWirelessDriver_ov027_021dcc48
extern "C" ARM int ResetMultibootWirelessDriver_ov027_021dcc48(void) {
	int commandResult = ResetWirelessDriver_020d5004(*(int*)(gMultibootWireless_ov027_021e33e0.pWirelessWork_8_ + 0x508));
	ReportMultibootCommandError_ov027_021dd0cc(1, commandResult);
	if (commandResult == 2) commandResult = 0;
	return commandResult;
}
