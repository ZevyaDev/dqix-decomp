#include <globaldefs.h>
#include "Resource/GameResources.h"

struct Struct_ov017_021a4368_2;
extern "C" void func_ov017_021a4368(void *arg0, Struct_ov017_021a4368_2* arg1);
extern "C" void UpdateMessageWindowGraphics_020439b0(int window, int isSkippedWhenClosed);
extern "C" int GetMessageWindow_020421a0();

struct Struct_ov017_021a4368_4 { char unknown_0_[4]; Struct_ov017_021a4368_2* pNext_4_; };

// USA: CopyPlayerJoinTaskToVRAM_ov017_021afabc
extern "C" ARM void CopyPlayerJoinTaskToVRAM_ov017_021afabc(Struct_ov017_021a4368_4 *task) {
	GameResources *gameResources = GetGameResources();
	void *modelLoadQueue = gameResources->unknown_ptr_array_36fc[1];
	func_ov017_021a4368(modelLoadQueue, task->pNext_4_);
	UpdateMessageWindowGraphics_020439b0(GetMessageWindow_020421a0(), 0);
}
