#include <globaldefs.h>

extern "C" int IsMultibootChildId_ov027_021d9de8();
extern "C" void CallMultibootParentCallback_ov027_021d8c6c(int childId, int event, int eventData);

struct Struct_ov027_021e33ec {
	void *pMultibootParent_0_;
};

extern struct Struct_ov027_021e33ec gMultibootParent_ov027_021e33ec;

// USA: SetMultibootChildStateAndNotify_ov027_021d8c20
extern "C" ARM void SetMultibootChildStateAndNotify_ov027_021d8c20(int childId, int childState, int eventData) {
	if (IsMultibootChildId_ov027_021d9de8() != 0) {
		((int *)((char *)gMultibootParent_ov027_021e33ec.pMultibootParent_0_ + 0x14e8))[childId - 1] = childState;
	}
	CallMultibootParentCallback_ov027_021d8c6c(childId, childState, eventData);
}
