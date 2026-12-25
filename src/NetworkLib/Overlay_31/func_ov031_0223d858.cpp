#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int size, int alignAndDir);

struct Struct_ov031_0223d858 {
	int pHeadPrevious_0_;
	void* pHeadNext_4_;
	void* pTailPrevious_8_;
	int pTailNext_c_;
};

// USA: CreateLinkedList_ov031_0223d858
extern "C" ARM Struct_ov031_0223d858* CreateLinkedList_ov031_0223d858(void) {
	Struct_ov031_0223d858* list = (Struct_ov031_0223d858*)AllocateZeroedMemory_ov031_0223cf4c(0x10, 0x4);
	list->pHeadPrevious_0_ = 0;
	list->pHeadNext_4_ = &list->pTailPrevious_8_;
	list->pTailPrevious_8_ = list;
	list->pTailNext_c_ = 0;
	return list;
}
