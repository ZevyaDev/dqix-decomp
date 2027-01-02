#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_0201a300_8 {
    char unknown_0_[0x24];
    unsigned char pairCapacity_24_;  // 0x24
    unsigned char pairCount_25_;     // 0x25
    char unknown_26_[2];            // 0x26,0x27
    void* pPairs_28_;            // 0x28
};

// USA: AllocateNodeGraphPairs_0202834c
extern "C" ARM void AllocateNodeGraphPairs_0202834c(struct Struct_0201a300_8* graph, SafeAllocator* allocator, int pairCount) {
    graph->pPairs_28_ = allocator->Allocate(pairCount * 4);
    graph->pairCount_25_ = 0;
    graph->pairCapacity_24_ = pairCount;
}
