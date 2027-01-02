#include <globaldefs.h>

struct Struct_ov031_0221a4cc {
	unsigned int unknown_0_;
	void (*pFree_4_)(void*, void*, int);
};

extern "C" void ReleaseHTTPRequest_ov031_022183b4(void* request);
extern Struct_ov031_0221a4cc* gServiceHostRequest_ov031_0224e69c;
extern void* gServiceHostRequestFreeDebugLabel_ov031_0224a254;

// USA: ReleaseServiceHostRequest_ov031_0221a4cc
extern "C" ARM void ReleaseServiceHostRequest_ov031_0221a4cc() {
	Struct_ov031_0221a4cc* serviceHostRequest = gServiceHostRequest_ov031_0224e69c;
	if (serviceHostRequest == NULL) return;
	ReleaseHTTPRequest_ov031_022183b4((char*)serviceHostRequest + 8);
	serviceHostRequest = gServiceHostRequest_ov031_0224e69c;
	serviceHostRequest->pFree_4_(&gServiceHostRequestFreeDebugLabel_ov031_0224a254, serviceHostRequest, 0);
	gServiceHostRequest_ov031_0224e69c = NULL;
}
