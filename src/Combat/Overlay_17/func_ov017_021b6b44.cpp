#include <globaldefs.h>

struct Struct_ov017_021a3ddc_2 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void DrawPattyPavoMenu3D_ov003_021600b8(void*);

// USA: func_ov017_021b6b44
extern "C" ARM void func_ov017_021b6b44(Struct_ov017_021a3ddc_2* arg0) {
	void* var0 = arg0->pPattyMenu_24_;
	if (var0) DrawPattyPavoMenu3D_ov003_021600b8(var0);
}
