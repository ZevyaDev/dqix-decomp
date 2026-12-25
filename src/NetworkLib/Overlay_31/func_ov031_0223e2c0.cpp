#include <globaldefs.h>

extern "C" void PushPointerToStack_ov031_0223bf48(int, void*);
extern char* gTaskLists_ov031_02290d9c;

// USA: QueueTaskRemoval_ov031_0223e2c0
extern "C" ARM void QueueTaskRemoval_ov031_0223e2c0(int listIndex, void* task) {
	int removalStack = *(int*)(gTaskLists_ov031_02290d9c + (listIndex << 0x6) + 0x4);
	PushPointerToStack_ov031_0223bf48(removalStack, task);
}
