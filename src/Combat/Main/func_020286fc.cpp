#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_020286fc {
    char unknown_0_[0x10];
};

struct Struct_0201a300_6 {
    unsigned char nodeCapacity_0_;           // 0x0
    char unknown_1_[3];                   // 0x1..0x3
    struct Struct_020286fc* pNodes_4_;   // 0x4
};

struct Struct_02027d94;
extern "C" void ResetNodeGraphNode_02027d94(struct Struct_02027d94* node);

// USA: AllocateNodeGraphNodes_020286fc
extern "C" ARM void AllocateNodeGraphNodes_020286fc(struct Struct_0201a300_6* graph, SafeAllocator* allocator, int nodeCount) {
    int i;
    graph->pNodes_4_ = (struct Struct_020286fc*)allocator->Allocate(nodeCount * 16);
    if (graph->pNodes_4_ == NULL) {
        graph->nodeCapacity_0_ = 0;
        return;
    }
    graph->nodeCapacity_0_ = nodeCount;
    for (i = 0; i < graph->nodeCapacity_0_; i++) {
        ResetNodeGraphNode_02027d94((struct Struct_02027d94*)(graph->pNodes_4_ + i));
    }
}
