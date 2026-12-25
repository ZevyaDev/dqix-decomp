#include <globaldefs.h>

extern "C" int AdvanceIPStackShutdown_ov031_02206d90(void);
extern "C" int ShutdownIPStack_ov031_022077c0(void);
extern int gIPStackConfig_ov031_022496a4;

// USA: func_ov031_022142ec
extern "C" ARM int func_ov031_022142ec(void) {
	if (gIPStackConfig_ov031_022496a4 == 0) {
		return 1;
	}
	if (AdvanceIPStackShutdown_ov031_02206d90() != 0) {
		return 0;
	}
	int var0 = ShutdownIPStack_ov031_022077c0();
	if (var0 == 0 || var0 == -0x27) {
		return 1;
	}
	return 0;
}
