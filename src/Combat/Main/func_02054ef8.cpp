#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020546c8_10 {
    int pKey_0_;
    int pPrev_4_;
    int pNext_8_;
};

// USA: AllocateBeffValueKeyNode_02054ef8
extern "C" ARM bool AllocateBeffValueKeyNode_02054ef8(struct Struct_020546c8_10** outNode, SafeAllocator* allocator) {
    struct Struct_020546c8_10* node;
    if (allocator == NULL) return false;
    node = (struct Struct_020546c8_10*)allocator->Allocate(0xc);
    *outNode = node;
    if (node == NULL) return false;
    node->pKey_0_ = 0;
    node->pPrev_4_ = 0;
    node->pNext_8_ = 0;
    return true;
}
