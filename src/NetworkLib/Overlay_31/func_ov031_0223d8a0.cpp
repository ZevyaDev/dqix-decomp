#include <globaldefs.h>

extern "C" void FreeAndClearPointer_ov031_0223cf70(void** pointer);
extern "C" ARM void RemoveListNode_ov031_0223d8a0(void* node);
extern "C" void PushPointerToStack_ov031_0223bf48(int, void*);
extern char* gTaskLists_ov031_02290d9c;

// USA: FreeTask_ov031_0223e2ec
extern "C" ARM void FreeTask_ov031_0223e2ec(int listIndex, void* task) {
    if (*((unsigned char*)task + 0x11) != 0) {
        FreeAndClearPointer_ov031_0223cf70((void**)((char*)task + 0xc));
    }
    RemoveListNode_ov031_0223d8a0(task);
    int freeStack = *(int*)(gTaskLists_ov031_02290d9c + listIndex * 0x40);
    PushPointerToStack_ov031_0223bf48(freeStack, task);
}
