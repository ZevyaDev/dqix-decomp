#include <globaldefs.h>

struct Struct_ov031_0224e200 {
	int pCommandMemory_0_;
	char unknown_4_[0x14];
	int commandCapacity_18_;
	char unknown_1c_[4];
	int freeCommandCount_20_;
};
extern Struct_ov031_0224e200 gSocketCommandMemory_ov031_0224e200;

struct Struct_ov031_022050c4 {
	char unknown_0_[0x1c];
	void (*pIPStackFreeFunction_1c_)(int);
};
extern void* gIPStackConfig_ov031_022496a4;

// USA: FreeSocketCommandMemory_ov031_022050c4
extern "C" ARM int FreeSocketCommandMemory_ov031_022050c4(void) {
	if (gSocketCommandMemory_ov031_0224e200.freeCommandCount_20_ < gSocketCommandMemory_ov031_0224e200.commandCapacity_18_) return -1;
	((Struct_ov031_022050c4*)gIPStackConfig_ov031_022496a4)->pIPStackFreeFunction_1c_(gSocketCommandMemory_ov031_0224e200.pCommandMemory_0_);
	gSocketCommandMemory_ov031_0224e200.pCommandMemory_0_ = 0;
	return 0;
}
