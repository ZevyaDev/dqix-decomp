#include <globaldefs.h>

extern "C" char* GetWifiConnectionBuffer_ov031_022133f8(int);
extern "C" int func_ov031_02214410(void*);

struct Struct_ov031_02214358 { unsigned char unknown_0_[0xb]; unsigned char unknown_b_; };

extern "C" int func_ov031_022143a8(unsigned int arg0);
extern "C" int func_ov031_022143ec(void);
extern "C" int func_ov031_022143f4(struct Struct_ov031_02214358* arg0);
extern "C" void* func_ov031_022134f0(void);

// USA: GetWifiConnectionErrorCode_ov031_02214358
extern "C" ARM int GetWifiConnectionErrorCode_ov031_02214358(void) {
	char* connectionControl = GetWifiConnectionBuffer_ov031_022133f8(1);
	int failureReason = (int)func_ov031_022134f0();
	if (failureReason < 4) return func_ov031_022143a8(failureReason);
	if (failureReason < 5) return func_ov031_022143ec();
	if (failureReason == 5) return func_ov031_022143f4((struct Struct_ov031_02214358*)connectionControl);
	return func_ov031_02214410(connectionControl);
}
