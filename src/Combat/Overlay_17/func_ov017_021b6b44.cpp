#include <globaldefs.h>

struct Struct_ov017_021a3ddc_2 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void DrawPattyPavoMenu3D_ov003_021600b8(void*);

// USA: DrawPattyPavoMenuTask3D_ov017_021b6b44
extern "C" ARM void DrawPattyPavoMenuTask3D_ov017_021b6b44(Struct_ov017_021a3ddc_2* task) {
	void* pattyMenu = task->pPattyMenu_24_;
	if (pattyMenu) DrawPattyPavoMenu3D_ov003_021600b8(pattyMenu);
}
