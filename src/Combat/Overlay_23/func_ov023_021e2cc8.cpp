#include <globaldefs.h>

extern "C" void* FindLayoutGroupFirstElement_ov023_021e2418(void*, void*, int, int);

struct Struct_ov023_021e2cc8 { char unknown_0_[0x8]; short width_8_; short height_a_; };

// USA: SetLayoutGroupFirstElementSize_ov023_021e2cc8
extern "C" ARM void* SetLayoutGroupFirstElementSize_ov023_021e2cc8(void* layout, void* groupId, int width, int height) {
	struct Struct_ov023_021e2cc8* element = (struct Struct_ov023_021e2cc8*)FindLayoutGroupFirstElement_ov023_021e2418(layout, groupId, width, height);
	if (element != 0) {
		element->width_8_ = (short)width;
		element->height_a_ = (short)height;
	}
	return element;
}
