#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020546c8_12 {
    int pKey_0_;
    int pPrev_4_;
    int pNext_8_;
};

// USA: AllocateBeffParticleAngleKeyNode_02054e70
extern "C" ARM int AllocateBeffParticleAngleKeyNode_02054e70(struct Struct_020546c8_12** outNode, SafeAllocator* allocator) {
    struct Struct_020546c8_12* node;
    if (allocator == NULL) return 0;
    node = (struct Struct_020546c8_12*)allocator->Allocate(0xc);
    *outNode = node;
    if (node == NULL) return 0;
    node->pKey_0_ = 0;
    node->pPrev_4_ = 0;
    node->pNext_8_ = 0;
    return 1;
}
