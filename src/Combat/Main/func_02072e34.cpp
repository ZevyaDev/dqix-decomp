#include <globaldefs.h>

struct Struct_02072e34 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    int unknown_1c_;
    int unknown_20_;
    int unknown_24_;
    int unknown_28_;
};

// USA: GetPartyMemberPartObjectIndices_02072e34
extern "C" ARM void GetPartyMemberPartObjectIndices_02072e34(int memberIndex, struct Struct_02072e34* partObjectIndices) {
    int partIndexBase = memberIndex * 12;
    partObjectIndices->unknown_0_ = memberIndex;
    partObjectIndices->unknown_4_ = partIndexBase + 19;
    partObjectIndices->unknown_8_ = partIndexBase + 20;
    partObjectIndices->unknown_c_ = partIndexBase + 21;
    partObjectIndices->unknown_10_ = partIndexBase + 22;
    partObjectIndices->unknown_14_ = partIndexBase + 23;
    partObjectIndices->unknown_18_ = partIndexBase + 25;
    partObjectIndices->unknown_1c_ = partIndexBase + 27;
    partObjectIndices->unknown_20_ = partIndexBase + 28;
    partObjectIndices->unknown_24_ = partIndexBase + 29;
    partObjectIndices->unknown_28_ = -1;
}
