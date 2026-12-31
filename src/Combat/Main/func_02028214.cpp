#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

struct Struct_02028214_3 {
    unsigned char* pFirstNode_0_;
    unsigned char* pSecondNode_4_;
};

struct Struct_02028214 {
    unsigned char id_0_;
    char unknown_1_;
    unsigned char linkCount_2_;
    char unknown_3_[9];
    unsigned char** pLinks_c_;
};

struct Struct_02028214_2 {
    char unknown_0_[2];
    unsigned char nodeCount_2_;
    unsigned char linkCount_3_;
    struct Struct_02028214* pNodes_4_;
    struct Struct_02028214_3* pLinks_8_;
    char unknown_c_[0x10];
    int isBuilt_1c_;
};

// USA: LinkNodeGraphNodes_02028214
extern "C" ARM void LinkNodeGraphNodes_02028214(void* graph, int allocator) {
    struct Struct_02028214_2* graphView = (struct Struct_02028214_2*)graph;
    int i;
    for (i = 0; i < graphView->nodeCount_2_; i++) {
        struct Struct_02028214* countedNode = &graphView->pNodes_4_[i];
        countedNode->linkCount_2_ = 0;
        int j;
        for (j = 0; j < graphView->linkCount_3_; j++) {
            struct Struct_02028214_3* countedLink = &graphView->pLinks_8_[j];
            if (*countedLink->pFirstNode_0_ == countedNode->id_0_ || *countedLink->pSecondNode_4_ == countedNode->id_0_) {
                countedNode->linkCount_2_++;
            }
        }
    }
    int k;
    for (k = 0; k < graphView->nodeCount_2_; k++) {
        struct Struct_02028214* node = &graphView->pNodes_4_[k];
        node->pLinks_c_ = (unsigned char**)((SafeAllocator*)((void*)allocator))->Allocate(node->linkCount_2_ << 2);
        int addedLinkCount = 0;
        if (node->pLinks_c_ == NULL) {
            node->linkCount_2_ = 0;
            continue;
        }
        int j;
        for (j = 0; j < graphView->linkCount_3_; j++) {
            struct Struct_02028214_3* link = &graphView->pLinks_8_[j];
            unsigned char nodeId = node->id_0_;
            if (*link->pFirstNode_0_ == nodeId) {
                node->pLinks_c_[addedLinkCount] = link->pSecondNode_4_;
                addedLinkCount++;
            } else if (*link->pSecondNode_4_ == nodeId) {
                node->pLinks_c_[addedLinkCount] = link->pFirstNode_0_;
                addedLinkCount++;
            }
            if (addedLinkCount == node->linkCount_2_) break;
        }
        node->linkCount_2_ = addedLinkCount;
    }
    graphView->isBuilt_1c_ = 1;
}
