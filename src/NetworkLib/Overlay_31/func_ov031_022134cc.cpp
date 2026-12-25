#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int GetWifiConnectionStep_ov031_022134b0(void);

// USA: RecordWifiConnectionFailure_ov031_022134cc
extern "C" ARM void RecordWifiConnectionFailure_ov031_022134cc(int failureReason) {
	char *connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	*(int*)(connectionControl + 0xc) = failureReason;
	*(connectionControl + 0xa) = (unsigned char)GetWifiConnectionStep_ov031_022134b0();
}
