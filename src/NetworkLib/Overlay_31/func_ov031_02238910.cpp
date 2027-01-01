#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

extern "C" int SetMultibootChildCommand_ov027_021d8b40(int childId, int commandKind);
#if defined(jpn)
extern "C" void func_ov027_021dcd5c(int arg0);
#else
extern "C" void ResetBattleSceneDeferredCalls_ov025_021dcd5c(void* battleScene);
#endif

extern unsigned short* gDownloadPlayState_ov031_02290d14;

// USA: AcceptChildOrDropChild_ov031_02238910
extern "C" ARM void AcceptChildOrDropChild_ov031_02238910(int childId) {
	if (SetMultibootChildCommand_ov027_021d8b40(childId, 1) != 0) return;
	unsigned short otherChildMask = (unsigned short)~(1 << childId);
	int priorState = DisableIRQInterrupts();
	gDownloadPlayState_ov031_02290d14[1] &= otherChildMask;
	gDownloadPlayState_ov031_02290d14[2] &= otherChildMask;
	gDownloadPlayState_ov031_02290d14[3] &= otherChildMask;
	gDownloadPlayState_ov031_02290d14[4] &= otherChildMask;
	gDownloadPlayState_ov031_02290d14[5] &= otherChildMask;
	gDownloadPlayState_ov031_02290d14[6] &= otherChildMask;
	SetIRQInterruptState(priorState);
#if defined(jpn)
	func_ov027_021dcd5c(childId);
#else
	ResetBattleSceneDeferredCalls_ov025_021dcd5c((void*)childId);
#endif

}
