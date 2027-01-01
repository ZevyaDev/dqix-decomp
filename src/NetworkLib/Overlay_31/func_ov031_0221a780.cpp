#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void ReleaseHTTPRequest_ov031_022183b4(void* request);
extern "C" int ProcessServiceHostResponse_ov031_0221a89c(void);
extern "C" void SetNetworkError_ov031_02211b08(int errorKind, int errorCode);
bool IsContextInactive(ProcessorContext* context);

extern char* gServiceHostRequest_ov031_0224e69c;

// USA: func_ov031_0221a780
extern "C" ARM int func_ov031_0221a780(void) {
	if (gServiceHostRequest_ov031_0224e69c == NULL) return 0;
	if (*(int*)(gServiceHostRequest_ov031_0224e69c + 0x1bac) == 0) return 1;
	if (IsContextInactive((ProcessorContext*)(gServiceHostRequest_ov031_0224e69c + 0x1b40)) == 1) {
		int var0 = *(int*)(gServiceHostRequest_ov031_0224e69c + 0x1028);
		switch (var0) {
		case 8:
			if (ProcessServiceHostResponse_ov031_0221a89c() == 0) {
				ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c + 8);
				return 4;
			}
			ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c + 8);
			return 3;
		case 7:
			ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c + 8);
			return 5;
		default:
			ReleaseHTTPRequest_ov031_022183b4(gServiceHostRequest_ov031_0224e69c + 8);
			SetNetworkError_ov031_02211b08(0x11, 0xffffa1db);
			return 4;
		}
	} else {
		return 2;
	}
}
