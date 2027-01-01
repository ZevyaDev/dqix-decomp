#include <globaldefs.h>

extern "C" void* EnqueueValue_020c7e0c(void *queue, int value, int flags);

// USA: WakeQueueWaiter_ov031_0223fad4
extern "C" ARM void* WakeQueueWaiter_ov031_0223fad4(void *queue) {
    return EnqueueValue_020c7e0c(queue, 0, 0);
}
