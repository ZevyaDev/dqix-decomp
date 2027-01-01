#include <globaldefs.h>

#if defined(jpn)
#define func_ov023_021e3084 func_ov023_021e33dc
#endif

struct Struct_ov017_021a185c { unsigned char unknown_0_[0x1c]; void* pEquipMenu_1c_; unsigned char unknown_20_[0x22 - 0x1c - 4]; unsigned char step_22_; };

extern "C" void func_ov023_021e3084(void*);

// USA: DrawEquipMenuTask3D_ov017_021a185c
extern "C" ARM void DrawEquipMenuTask3D_ov017_021a185c(Struct_ov017_021a185c* task) {
	if (task->step_22_ <= 1) {
		return;
	}
	if (task->pEquipMenu_1c_ == 0) {
		return;
	}
	func_ov023_021e3084(task->pEquipMenu_1c_);
}
