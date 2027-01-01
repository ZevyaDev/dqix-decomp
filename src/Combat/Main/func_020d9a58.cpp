#include <globaldefs.h>
#include "Resource/GameResources.h"

struct Queue_02038598_5;
struct QueueNode_02046a8c;
extern "C" int IsTypeInQueue_02046b60(struct Queue_02038598_5* queue, int type);
extern "C" void RemoveFromQueue_02046a8c(struct Queue_02038598_5* queue, QueueNode_02046a8c* node);
extern "C" void EndEvacOfferTask_020d9ab0(void* task);

// USA: CancelEvacAndEndOfferTask_020d9a58
extern "C" ARM void CancelEvacAndEndOfferTask_020d9a58(void* task) {
    GameResources* gameResources = GetGameResources();
    struct Queue_02038598_5* queue = static_cast<Queue_02038598_5*>(gameResources->unknown_ptr_array_36fc[0]);
    if (IsTypeInQueue_02046b60(queue, 0x1c)) {
        RemoveFromQueue_02046a8c(queue, static_cast<QueueNode_02046a8c*>(gameResources->unknown_ptr_array_3afc[6]));
        RemoveFromQueue_02046a8c(queue, static_cast<QueueNode_02046a8c*>(gameResources->unknown_ptr_array_36fc[4]));
    }
    EndEvacOfferTask_020d9ab0(task);
}
