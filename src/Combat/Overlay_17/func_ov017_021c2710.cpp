#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern AllocatorUnion gMainHeap_02114e20;
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

// USA: EndFieldPitfallTask_ov017_021c2710
extern "C" ARM void EndFieldPitfallTask_ov017_021c2710(unsigned char* task) {
    void* taskData = *(void**)(task + 8);
    if (taskData != NULL) {
        func_02012da4(&gMainHeap_02114e20, taskData);
        *(void**)(task + 8) = NULL;
    }
    task[1] = 1;
}
