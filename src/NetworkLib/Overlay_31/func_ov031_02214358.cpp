#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int GetConnectionAttemptErrorCode_ov031_02214410(void*);

struct Struct_ov031_02214358 { unsigned char unknown_0_[0xb]; unsigned char hasFoundAccessPoint_b_; };

extern "C" int GetStartOrWirelessFailureErrorCode_ov031_022143a8(unsigned int failureReason);
extern "C" int GetWirelessShutdownErrorCode_ov031_022143ec(void);
extern "C" int GetNoUsableAccessPointErrorCode_ov031_022143f4(struct Struct_ov031_02214358* connectionControl);
extern "C" void* GetWifiConnectionFailureReason_ov031_022134f0(void);

// USA: GetWifiConnectionErrorCode_ov031_02214358
extern "C" ARM int GetWifiConnectionErrorCode_ov031_02214358(void) {
	char* connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	int failureReason = (int)GetWifiConnectionFailureReason_ov031_022134f0();
	if (failureReason < 4) return GetStartOrWirelessFailureErrorCode_ov031_022143a8(failureReason);
	if (failureReason < 5) return GetWirelessShutdownErrorCode_ov031_022143ec();
	if (failureReason == 5) return GetNoUsableAccessPointErrorCode_ov031_022143f4((struct Struct_ov031_02214358*)connectionControl);
	return GetConnectionAttemptErrorCode_ov031_02214410(connectionControl);
}
