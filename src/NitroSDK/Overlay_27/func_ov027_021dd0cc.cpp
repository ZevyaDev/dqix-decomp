#include <globaldefs.h>

struct Struct_ov027_021e33e0_20 {
	unsigned char unknown_0_[8];
	unsigned char* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_20 gMultibootWireless_ov027_021e33e0;

struct Struct_ov027_021dd0cc { unsigned short unknown_0_; unsigned short unknown_2_; };
typedef void (*Type_ov027_021dd0cc)(int, Struct_ov027_021dd0cc*);

// USA: ReportMultibootCommandError_ov027_021dd0cc
extern "C" ARM void ReportMultibootCommandError_ov027_021dd0cc(int command, int commandResult) {
	if (commandResult == 2 || commandResult == 0) return;
	volatile unsigned short failedResult;
	volatile unsigned short failedCommand;
	failedCommand = (unsigned short)command;
	unsigned char* wirelessWork = gMultibootWireless_ov027_021e33e0.pWirelessWork_8_;
	failedResult = (unsigned short)commandResult;
	Type_ov027_021dd0cc eventCallback = *(Type_ov027_021dd0cc*)(wirelessWork + 0x51c);
	eventCallback(0xff, (Struct_ov027_021dd0cc*)&failedCommand);
}
