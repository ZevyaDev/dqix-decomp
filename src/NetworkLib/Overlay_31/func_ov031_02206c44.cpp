#include <globaldefs.h>

extern "C" int AdvanceIPStackShutdown_ov031_02206d90(void);
extern "C" void StopIPStackContexts_ov031_02200534(void);
extern "C" int FreeSocketCommandMemory_ov031_022050c4(void);
extern "C" void SetIPStackPeriodicFunction_ov031_02200524(int periodicFunction);
extern void SleepCurrentContext(unsigned int milliseconds);

extern int gRequestedIPAddress_ov031_0224e1c4;
extern int gLocalIPAddress_ov031_0224c9d0;

struct Struct_ov031_02206c44 {
	char unknown_0_[0x1c];
	void (*pIPStackFreeFunction_1c_)(int);
	char unknown_20_[8];
	int pFrameBuffer_28_;
};
extern Struct_ov031_02206c44* gIPStackConfig_ov031_022496a4;

struct Struct_ov031_0224e1d0_2 {
	char unknown_0_[0x1c];
	int pFrameBuffer_1c_;
};
extern Struct_ov031_0224e1d0_2 gIPStackStartupSettings_ov031_0224e1d0;

// USA: func_ov031_02206c44
extern "C" ARM int func_ov031_02206c44(void) {
	if (gRequestedIPAddress_ov031_0224e1c4 == 0) {
		gRequestedIPAddress_ov031_0224e1c4 = gLocalIPAddress_ov031_0224c9d0;
	}

	int var0 = AdvanceIPStackShutdown_ov031_02206d90();
	if (var0 == -26) {
		do {
			SleepCurrentContext(100);
			var0 = AdvanceIPStackShutdown_ov031_02206d90();
		} while (var0 == -26);
	}

	int var1 = FreeSocketCommandMemory_ov031_022050c4();
	if (var1 >= 0) {
		StopIPStackContexts_ov031_02200534();
		SetIPStackPeriodicFunction_ov031_02200524(0);
		if (gIPStackConfig_ov031_022496a4->pFrameBuffer_28_ == 0) {
			gIPStackConfig_ov031_022496a4->pIPStackFreeFunction_1c_(gIPStackStartupSettings_ov031_0224e1d0.pFrameBuffer_1c_);
		}
		gIPStackConfig_ov031_022496a4 = 0;
	}

	return var1;
}
