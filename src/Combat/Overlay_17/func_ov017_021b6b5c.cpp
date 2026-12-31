#include <globaldefs.h>

struct Struct_ov017_021a3b40_2 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void DrawPattyPavoMenu_ov003_02160134(void*);

// USA: func_ov017_021b6b5c
extern "C" ARM void func_ov017_021b6b5c(Struct_ov017_021a3b40_2* arg0) {
	void* var0 = arg0->pPattyMenu_24_;
	if (var0) DrawPattyPavoMenu_ov003_02160134(var0);
}
