#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern char* gConnectionTest_ov031_0224e60c;
extern "C" void CancelHTTPRequest_ov031_02217e70(char *request);
extern "C" void StopAccountRequest_ov031_022169a0(void);

// USA: StopConnectionTest_ov031_02219178
extern "C" ARM void StopConnectionTest_ov031_02219178(void) {
	char *testState = gConnectionTest_ov031_0224e60c;
	if (testState == NULL) return;
	char *request = *(char**)((char*)&gConnectionTest_ov031_0224e60c + 0x14);
	if (request != NULL) {
		CancelHTTPRequest_ov031_02217e70(request);
	}
	StopAccountRequest_ov031_022169a0();
	testState = gConnectionTest_ov031_0224e60c;
	if (*(int*)(testState + 0x1000 + 0x188) != 0) {
		AwaitContextCompletion((ProcessorContext*)(testState + 0x1000 + 0x11c));
	}
	testState = gConnectionTest_ov031_0224e60c;
	*(int*)(testState + 0x1000 + 4) = -7;
}
