#include <globaldefs.h>

struct Struct_02027d94 {
    unsigned char id_0_;
    unsigned char areaMask_1_;
    unsigned char linkCount_2_;
    unsigned char flags_3_;
    char unknown_4_[8];
    int pLinks_c_;
};

// USA: ResetNodeGraphNode_02027d94
extern "C" ARM void ResetNodeGraphNode_02027d94(struct Struct_02027d94* node) {
    node->id_0_ = 0;
    node->areaMask_1_ = 0;
    node->linkCount_2_ = 0;
    node->pLinks_c_ = 0;
    node->flags_3_ = 0;
}
