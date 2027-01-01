#include <globaldefs.h>

extern "C" int AdvanceIPStackShutdown_ov031_02206d90(void);
extern "C" int ShutdownIPStack_ov031_022077c0(void);

// USA: ShutdownIPStackAfterAccessPointFailure_ov031_022154f8
extern "C" ARM int ShutdownIPStackAfterAccessPointFailure_ov031_022154f8(void) {
	if (AdvanceIPStackShutdown_ov031_02206d90() != 0) {
		return 0xb;
	}
	int shutdownResult = ShutdownIPStack_ov031_022077c0();
	if (shutdownResult == 0 || shutdownResult == -0x27) {
		return 0x9;
	}
	return 0xb;
}
