#include <globaldefs.h>

struct Struct_0201a300_2 {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
};

struct Struct_0201a300_9 {
    char unknown_0_[0x24];
    unsigned char pairCapacity_24_;
    unsigned char pairCount_25_;
    char unknown_26_[2];
    struct Struct_0201a300_2* pPairs_28_;
};

// USA: AddNodeGraphPair_02028378
extern "C" ARM void AddNodeGraphPair_02028378(struct Struct_0201a300_9* graph, struct Struct_0201a300_2* pair) {
    struct Struct_0201a300_2* pairs = graph->pPairs_28_;
    struct Struct_0201a300_2* addedPair;
    if (pairs == 0) {
        return;
    }
    if (graph->pairCapacity_24_ <= graph->pairCount_25_) {
        return;
    }
    addedPair = &pairs[graph->pairCount_25_];
    addedPair->unknown_0_ = pair->unknown_0_;
    addedPair->unknown_2_ = pair->unknown_2_;
    graph->pairCount_25_++;
}
