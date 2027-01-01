#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void CancelHTTPRequest_ov031_02217e70(char* request);
bool IsContextInactive(ProcessorContext* context);

extern char* gServiceHostRequest_ov031_0224e69c;

// USA: func_ov031_0221a854
extern "C" ARM void func_ov031_0221a854(void) {
	char* var0 = gServiceHostRequest_ov031_0224e69c;
	if (var0 == NULL || *(int*)(var0 + 0x1bac) == 0) return;
	if (IsContextInactive((ProcessorContext*)(var0 + 0x1b40)) != 0) return;
	CancelHTTPRequest_ov031_02217e70(gServiceHostRequest_ov031_0224e69c + 8);
}
