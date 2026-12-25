#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int SetMultibootChildCommand_ov027_021d8b40(int childId, int commandKind);
#if defined(jpn)
extern "C" void func_ov027_021dcd5c(void* arg0);
#else
extern "C" void ResetBattleSceneDeferredCalls_ov025_021dcd5c(void* battleScene);
#endif
extern unsigned short* gDownloadPlayState_ov031_02290d14;

// USA: func_ov031_02238a88
extern "C" ARM void func_ov031_02238a88(int arg0) {
	if (SetMultibootChildCommand_ov027_021d8b40(arg0, 2) == 0) {
		unsigned short var0 = (unsigned short)~(1 << arg0);
		int var1 = DisableIRQInterrupts();
		gDownloadPlayState_ov031_02290d14[1] &= var0;
		gDownloadPlayState_ov031_02290d14[2] &= var0;
		gDownloadPlayState_ov031_02290d14[3] &= var0;
		gDownloadPlayState_ov031_02290d14[4] &= var0;
		gDownloadPlayState_ov031_02290d14[5] &= var0;
		gDownloadPlayState_ov031_02290d14[6] &= var0;
		SetIRQInterruptState(var1);
#if defined(jpn)
		func_ov027_021dcd5c((void*)arg0);
#else
		ResetBattleSceneDeferredCalls_ov025_021dcd5c((void*)arg0);
#endif
	} else {
		int var2 = DisableIRQInterrupts();
		int var3 = ~(1 << arg0);
		gDownloadPlayState_ov031_02290d14[3] &= var3;
		gDownloadPlayState_ov031_02290d14[4] |= (1 << arg0);
		SetIRQInterruptState(var2);
	}
}
