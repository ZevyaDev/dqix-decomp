#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern char* gConnectionTest_ov031_0224e60c;
extern "C" void CancelHTTPRequest_ov031_02217e70(char *request);
extern "C" void StopAccountRequest_ov031_022169a0(void);

// USA: func_ov031_02219178
extern "C" ARM void func_ov031_02219178(void) {
	char *var0 = gConnectionTest_ov031_0224e60c;
	if (var0 == NULL) return;
	char *var1 = *(char**)((char*)&gConnectionTest_ov031_0224e60c + 0x14);
	if (var1 != NULL) {
		CancelHTTPRequest_ov031_02217e70(var1);
	}
	StopAccountRequest_ov031_022169a0();
	var0 = gConnectionTest_ov031_0224e60c;
	if (*(int*)(var0 + 0x1000 + 0x188) != 0) {
		AwaitContextCompletion((ProcessorContext*)(var0 + 0x1000 + 0x11c));
	}
	var0 = gConnectionTest_ov031_0224e60c;
	*(int*)(var0 + 0x1000 + 4) = -7;
}
