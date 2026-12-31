#include <globaldefs.h>

extern "C" void* FindLayoutGroupFirstElement_ov023_021e2418(void*, void*, int, int);

struct Struct_ov023_021e2ca8 { char unknown_0_[0x4]; short x_4_; short y_6_; };

// USA: SetLayoutGroupFirstElementPosition_ov023_021e2ca8
extern "C" ARM void* SetLayoutGroupFirstElementPosition_ov023_021e2ca8(void* layout, void* groupId, int x, int y) {
	struct Struct_ov023_021e2ca8* element = (struct Struct_ov023_021e2ca8*)FindLayoutGroupFirstElement_ov023_021e2418(layout, groupId, x, y);
	if (element != 0) {
		element->x_4_ = (short)x;
		element->y_6_ = (short)y;
	}
	return element;
}
