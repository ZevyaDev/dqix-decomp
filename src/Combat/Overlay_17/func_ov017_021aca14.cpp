#include <globaldefs.h>

struct Struct_ov017_0219931c_2 { int unknown_0_[2]; int pShelf_8_; };

// USA: SetBookshelfTaskShelf_ov017_021aca14
extern "C" ARM void SetBookshelfTaskShelf_ov017_021aca14(struct Struct_ov017_0219931c_2* task, int shelf) {
	task->pShelf_8_ = shelf;
}
