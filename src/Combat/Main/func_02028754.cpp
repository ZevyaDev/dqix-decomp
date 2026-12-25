#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_02028754 {
    int pFirstNode_0_;   // 0x0
    int pSecondNode_4_;   // 0x4
};

struct Struct_0201a300_7 {
    char unknown_0_;                    // 0x0
    unsigned char linkCapacity_1_;          // 0x1
    char unknown_2_[6];                  // 0x2..0x7
    struct Struct_02028754* pLinks_8_;  // 0x8
};

// USA: AllocateNodeGraphLinks_02028754
extern "C" ARM void AllocateNodeGraphLinks_02028754(struct Struct_0201a300_7* graph, SafeAllocator* allocator, int linkCount) {
    int i;
    struct Struct_02028754* link;
    graph->pLinks_8_ = (struct Struct_02028754*)allocator->Allocate(linkCount * 8);
    if (graph->pLinks_8_ == NULL) {
        graph->linkCapacity_1_ = 0;
        return;
    }
    graph->linkCapacity_1_ = linkCount;
    for (i = 0; i < graph->linkCapacity_1_; i++) {
        link = graph->pLinks_8_ + i;
        link->pSecondNode_4_ = 0;
        link->pFirstNode_0_ = 0;
    }
}
