#include <globaldefs.h>

struct Struct_ov017_021a4368_3 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void CopyPattyPavoMenuToVRAM_ov003_02160240(void*);

// USA: CopyPattyPavoMenuTaskToVRAM_ov017_021b6b74
extern "C" ARM void CopyPattyPavoMenuTaskToVRAM_ov017_021b6b74(Struct_ov017_021a4368_3* task) {
	void* pattyMenu = task->pPattyMenu_24_;
	if (pattyMenu) CopyPattyPavoMenuToVRAM_ov003_02160240(pattyMenu);
}
