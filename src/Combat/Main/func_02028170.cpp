#include <globaldefs.h>
#include "World/GrottoTileGraph.h"

struct Struct_0201a300_10 {
    unsigned char nodeCapacity_0_;
    char unknown_1_;
    unsigned char nodeCount_2_;
    char unknown_3_;
    struct Struct_0201a300_3* pNodes_4_;
};

// USA: AddNodeGraphNode_02028170
extern "C" ARM void AddNodeGraphNode_02028170(struct Struct_0201a300_10* graph, struct Struct_0201a300_3* node) {
    unsigned char nodeCount = graph->nodeCount_2_;
    struct Struct_0201a300_3* addedNode;
    if (graph->nodeCapacity_0_ <= nodeCount) return;
    addedNode = &graph->pNodes_4_[nodeCount];
    addedNode->id_0_ = node->id_0_;
    addedNode->areaMask_1_ = node->areaMask_1_;
    addedNode->linkCount_2_ = node->linkCount_2_;
    addedNode->flags_3_ = node->flags_3_;
    addedNode->positionX_4_ = node->positionX_4_;
    addedNode->positionY_6_ = node->positionY_6_;
    addedNode->positionZ_8_ = node->positionZ_8_;
    addedNode->pLinks_c_ = node->pLinks_c_;
    graph->nodeCount_2_++;
}
