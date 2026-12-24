#include <globaldefs.h>

struct Struct_ov031_0224e5e8_7 {
	char unknown_0_[8];
	void *pWork_8_;
};
extern struct Struct_ov031_0224e5e8_7 gAccountRequest_ov031_0224e5e8;

extern "C" void* VectorizedMemset(void *arg0, int arg1, int arg2);
extern "C" void* VectorizedInvertedMemcpy(void *arg0, void *arg1, int arg2);

// USA: func_ov031_02216b00
extern "C" ARM void func_ov031_02216b00(int *arg0) {
	if (gAccountRequest_ov031_0224e5e8.pWork_8_ == 0) {
		VectorizedMemset(arg0, 0, 0x1c4);
	}
	VectorizedInvertedMemcpy((char*)gAccountRequest_ov031_0224e5e8.pWork_8_ + 0x1008, arg0, 0x1c4);
	int var0 = *arg0;
	if (var0 < 20000 || var0 >= 30000) {
		*arg0 = 0x5206;
	}
	var0 = *arg0;
	if (var0 >= 20100) {
		*arg0 = -var0;
	}
}
