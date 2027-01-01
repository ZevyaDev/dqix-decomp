#include <globaldefs.h>

struct Struct_ov025_021def64_2 {
    int coordinate_0_;
    struct Struct_ov025_021def64_2* pPrevious_4_;
    struct Struct_ov025_021def64_2* pNext_8_;
};

// USA: InsertSortedListNode_ov025_021df568
extern "C" ARM struct Struct_ov025_021def64_2* InsertSortedListNode_ov025_021df568(struct Struct_ov025_021def64_2* firstNode, struct Struct_ov025_021def64_2* node) {
    struct Struct_ov025_021def64_2* walkedNode = firstNode;
    while (walkedNode != NULL) {
        if (node->coordinate_0_ < walkedNode->coordinate_0_) {
            if (walkedNode->pPrevious_4_ != NULL) {
                walkedNode->pPrevious_4_->pNext_8_ = node;
            }
            node->pNext_8_ = walkedNode;
            node->pPrevious_4_ = walkedNode->pPrevious_4_;
            walkedNode->pPrevious_4_ = node;
            if (walkedNode == firstNode) {
                firstNode = node;
            }
            return firstNode;
        }
        if (walkedNode->pNext_8_ == NULL) {
            walkedNode->pNext_8_ = node;
            node->pPrevious_4_ = walkedNode;
            return firstNode;
        }
        walkedNode = walkedNode->pNext_8_;
    }
    return firstNode;
}
