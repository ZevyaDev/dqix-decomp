#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_ov017_0219dc90_4 {
	char unknown_0_[0xc];
	int loadTaskId_c_;
};

// USA: CancelZoneMonsterLoadTask_ov017_021b4760
extern "C" ARM void CancelZoneMonsterLoadTask_ov017_021b4760(struct Struct_ov017_0219dc90_4* task) {
	int loader = (int)BackgroundLoader::GetInstance();
	if (task->loadTaskId_c_ <= -1) {
		return;
	}
	((BackgroundLoader*)(loader))->RemoveTask((int)(task->loadTaskId_c_));
	task->loadTaskId_c_ = -1;
}
