#include <globaldefs.h>

struct Struct_ov017_021a3b40_2 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void DrawPattyPavoMenu_ov003_02160134(void*);

// USA: DrawPattyPavoMenuTask2D_ov017_021b6b5c
extern "C" ARM void DrawPattyPavoMenuTask2D_ov017_021b6b5c(Struct_ov017_021a3b40_2* task) {
	void* pattyMenu = task->pPattyMenu_24_;
	if (pattyMenu) DrawPattyPavoMenu_ov003_02160134(pattyMenu);
}
