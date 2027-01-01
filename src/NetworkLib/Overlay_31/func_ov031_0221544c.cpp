#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int StartConnectionTest_ov031_02218fa0(void*);
extern "C" void RecordWifiConnectionFailure_ov031_022134cc(int);

// USA: StartWifiConnectionTest_ov031_0221544c
extern "C" ARM int StartWifiConnectionTest_ov031_0221544c(void) {
	if (!StartConnectionTest_ov031_02218fa0(GetWifiConnectionBuffer_ov031_022133f8(8))) return 0xe;
	RecordWifiConnectionFailure_ov031_022134cc(3);
	return 0x11;
}
