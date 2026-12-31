#include <globaldefs.h>

struct Struct_0202811c {
    unsigned short unknown_0_;
    unsigned short unknown_2_;
};

struct Struct_02028104 {
    char unknown_0_[0x20];
    int hasOnlyEqualPairs_20_;
    char unknown_24_[1];
    unsigned char pairCount_25_;
    char unknown_26_[2];
    struct Struct_0202811c* pPairs_28_;
};

// USA: UpdateNodeGraphHasOnlyEqualPairs_0202811c
extern "C" ARM void UpdateNodeGraphHasOnlyEqualPairs_0202811c(struct Struct_02028104* graph) {
    int i;
    struct Struct_0202811c* pairs;
    graph->hasOnlyEqualPairs_20_ = 1;
    pairs = graph->pPairs_28_;
    if (pairs == NULL) return;
    for (i = 0; i < graph->pairCount_25_; i++) {
        struct Struct_0202811c* pair = &pairs[i];
        if (pair->unknown_0_ != pair->unknown_2_) {
            graph->hasOnlyEqualPairs_20_ = 0;
            return;
        }
    }
}
