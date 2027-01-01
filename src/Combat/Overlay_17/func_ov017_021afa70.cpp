#include <globaldefs.h>

#include "Resource/GameResources.h"

extern "C" void func_ov017_021a3b40(void *arg0, int arg1);
extern "C" void DrawChoiceList_0205c96c(void *choiceList, int arg1);

struct Struct_ov017_021a3b40_3 { char unknown_0_[4]; int pNext_4_; };

// USA: DrawPlayerJoinTask2D_ov017_021afa70
extern "C" ARM void DrawPlayerJoinTask2D_ov017_021afa70(Struct_ov017_021a3b40_3 *task) {
	GameResources *gameResources = GetGameResources();
	void *modelLoadQueue = *(void **)((char *)gameResources + 0x3000
#if defined(jpn)
        + 0x4f0
#else
        + 0x700
#endif
);
	func_ov017_021a3b40(modelLoadQueue, task->pNext_4_);
	DrawChoiceList_0205c96c((char *)task + 0x48, 0);
}
