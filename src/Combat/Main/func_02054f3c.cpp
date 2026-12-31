#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020546c8_9 {
    int pKey_0_;
    int pPrev_4_;
    int pNext_8_;
};

// USA: AllocateBeffKeyframeNode_02054f3c
extern "C" ARM bool AllocateBeffKeyframeNode_02054f3c(struct Struct_020546c8_9** outNode, SafeAllocator* allocator) {
    struct Struct_020546c8_9* node;
    if (allocator == NULL) return false;
    node = (struct Struct_020546c8_9*)allocator->Allocate(0xc);
    *outNode = node;
    if (node == NULL) return false;
    node->pKey_0_ = 0;
    node->pPrev_4_ = 0;
    node->pNext_8_ = 0;
    return true;
}
