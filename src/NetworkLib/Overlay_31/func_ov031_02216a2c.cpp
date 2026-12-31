#include <globaldefs.h>

typedef void (*Type_ov031_02216a2c)(void *a, void *b, int c);

struct Struct_ov031_0224e5e8_4 {
	char unknown_0_[8];
	void *pWork_8_;
};
extern struct Struct_ov031_0224e5e8_4 gAccountRequest_ov031_0224e5e8;
extern void *gAccountRequestFreeDebugLabel_ov031_02249ba8;
extern "C" void ReleaseHTTPRequest_ov031_022183b4(void);

// USA: ReleaseAccountRequest_ov031_02216a2c
extern "C" ARM void ReleaseAccountRequest_ov031_02216a2c(void) {
	void *work = gAccountRequest_ov031_0224e5e8.pWork_8_;
	if (work == 0) return;
	char *workEnd = (char*)work + 0x1000;
	int request = *(int*)(workEnd + 0x314);
	Type_ov031_02216a2c release = *(Type_ov031_02216a2c*)(workEnd + 0x210);
	if (request != 0) {
		ReleaseHTTPRequest_ov031_022183b4();
	}
	release(&gAccountRequestFreeDebugLabel_ov031_02249ba8, gAccountRequest_ov031_0224e5e8.pWork_8_, 0);
	gAccountRequest_ov031_0224e5e8.pWork_8_ = 0;
}
