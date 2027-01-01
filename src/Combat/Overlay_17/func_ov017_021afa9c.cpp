#include <globaldefs.h>
#include "Resource/GameResources.h"

extern "C" void func_ov017_021a3ddc(void* arg0, void* arg1);

struct Struct_ov017_021a3ddc_3 { char unknown_0_[4]; void* pNext_4_; };

// USA: DrawPlayerJoinTask3D_ov017_021afa9c
extern "C" ARM void DrawPlayerJoinTask3D_ov017_021afa9c(Struct_ov017_021a3ddc_3* task) {
	void* modelLoadQueue = *(void**)((char*)GetGameResources()
#if defined(jpn)
        + 0x34f0
#else
        + 0x3700
#endif
);
	func_ov017_021a3ddc(modelLoadQueue, task->pNext_4_);
}
