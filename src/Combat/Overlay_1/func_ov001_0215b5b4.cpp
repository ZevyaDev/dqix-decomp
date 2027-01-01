#include <globaldefs.h>

extern "C" int SetMainScreenOnTop_ov001_0215b598(int);

// USA: RunSetMainScreenOnTopScriptCommand_ov001_0215b5b4
extern "C" ARM int RunSetMainScreenOnTopScriptCommand_ov001_0215b5b4(void) {
	SetMainScreenOnTop_ov001_0215b598(1);
	return 1;
}
