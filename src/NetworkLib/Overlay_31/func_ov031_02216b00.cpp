#include <globaldefs.h>

struct Struct_ov031_0224e5e8_7 {
	char unknown_0_[8];
	void *pWork_8_;
};
extern struct Struct_ov031_0224e5e8_7 gAccountRequest_ov031_0224e5e8;

extern "C" void* VectorizedMemset(void *dst, int val, int n);
extern "C" void* VectorizedInvertedMemcpy(void *dst, void *src, int n);

// USA: CopyAndNormalizeAccountResult_ov031_02216b00
extern "C" ARM void CopyAndNormalizeAccountResult_ov031_02216b00(int *accountResult) {
	if (gAccountRequest_ov031_0224e5e8.pWork_8_ == 0) {
		VectorizedMemset(accountResult, 0, 0x1c4);
	}
	VectorizedInvertedMemcpy((char*)gAccountRequest_ov031_0224e5e8.pWork_8_ + 0x1008, accountResult, 0x1c4);
	int resultCode = *accountResult;
	if (resultCode < 20000 || resultCode >= 30000) {
		*accountResult = 0x5206;
	}
	resultCode = *accountResult;
	if (resultCode >= 20100) {
		*accountResult = -resultCode;
	}
}
