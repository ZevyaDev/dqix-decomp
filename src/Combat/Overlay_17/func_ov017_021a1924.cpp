#include <globaldefs.h>

struct Struct_ov017_021a1924 { unsigned char unknown_0_; unsigned char isFinished_1_; };

extern "C" void ReleaseEquipMenu_ov017_021a18c8(Struct_ov017_021a1924*);

// USA: EndEquipMenuTask_ov017_021a1924
extern "C" ARM void EndEquipMenuTask_ov017_021a1924(Struct_ov017_021a1924* task) {
	ReleaseEquipMenu_ov017_021a18c8(task);
	task->isFinished_1_ = 1;
}
