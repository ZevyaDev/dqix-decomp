#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020546c8_11 {
    int pKey_0_;
    int pPrev_4_;
    int pNext_8_;
};

// USA: AllocateBeffVectorKeyNode_02054eb4
extern "C" ARM bool AllocateBeffVectorKeyNode_02054eb4(struct Struct_020546c8_11** outNode, SafeAllocator* allocator) {
    struct Struct_020546c8_11* node;
    if (allocator == NULL) return false;
    node = (struct Struct_020546c8_11*)allocator->Allocate(0xc);
    *outNode = node;
    if (node == NULL) return false;
    node->pKey_0_ = 0;
    node->pPrev_4_ = 0;
    node->pNext_8_ = 0;
    return true;
}
