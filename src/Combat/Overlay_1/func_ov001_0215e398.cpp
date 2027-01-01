#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0(void);
extern "C" void CloseMessageWindow_02043124(char* window);
extern "C" void ResetMessageWindow_02043204(char* window);

// USA: RunCloseAndResetMessageWindowScriptCommand_ov001_0215e398
extern "C" ARM int RunCloseAndResetMessageWindowScriptCommand_ov001_0215e398(void) {
	int messageWindow = GetMessageWindow_020421a0();
	CloseMessageWindow_02043124((char*)messageWindow);
	ResetMessageWindow_02043204((char*)messageWindow);
	return 1;
}
