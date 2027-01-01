#include <globaldefs.h>


struct Struct_02046c78_2 {
    char unknown_0_[4];
    struct Struct_02046c78_2* pNext_4_;
};

struct Struct_02046c78 {
    struct Struct_02046c78_2* unknown_0_;
};

// USA: CountQueueNodes_02046c78
extern "C" ARM int CountQueueNodes_02046c78(struct Struct_02046c78* queue) {
    int nodeCount = 0;
    struct Struct_02046c78_2* node = queue->unknown_0_;
    while (node != 0) {
        node = node->pNext_4_;
        nodeCount++;
    }
    return nodeCount;
}
