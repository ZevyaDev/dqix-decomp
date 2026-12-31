#include <globaldefs.h>

struct Struct_ov017_021a4368_3 { unsigned char unknown_0_[0x24]; void* pPattyMenu_24_; };

extern "C" void CopyPattyPavoMenuToVRAM_ov003_02160240(void*);

// USA: func_ov017_021b6b74
extern "C" ARM void func_ov017_021b6b74(Struct_ov017_021a4368_3* arg0) {
	void* var0 = arg0->pPattyMenu_24_;
	if (var0) CopyPattyPavoMenuToVRAM_ov003_02160240(var0);
}
