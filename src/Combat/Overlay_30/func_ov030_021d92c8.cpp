#include <globaldefs.h>

struct QueueNode_0204693c;
extern "C" void ResetQueueNode_0204693c(struct QueueNode_0204693c* node);

// USA: ConstructQueueNode_ov030_021d92c8
extern "C" ARM void* ConstructQueueNode_ov030_021d92c8(void* node) {
    ResetQueueNode_0204693c((struct QueueNode_0204693c*)node);
    return node;
}
