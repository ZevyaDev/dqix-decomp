#include <globaldefs.h>

extern "C" int func_ov031_0221a780();
extern "C" void ReleaseServiceHostRequest_ov031_0221a4cc();

// USA: UpdateServiceHostRequest_ov031_02212598
extern "C" ARM int UpdateServiceHostRequest_ov031_02212598(void) {
	int requestState = func_ov031_0221a780();
	unsigned int finishedStateOffset = requestState - 3;
	if (finishedStateOffset <= 2) ReleaseServiceHostRequest_ov031_0221a4cc();
	return requestState;
}
