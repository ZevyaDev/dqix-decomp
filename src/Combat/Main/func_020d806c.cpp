#include <globaldefs.h>

struct Struct_0214e34c;
extern "C" void ResetTimedMessageQueue_020d7a5c(struct Struct_0214e34c* queue);

// USA: ConstructTimedMessageQueue_020d806c
extern "C" ARM struct Struct_0214e34c* ConstructTimedMessageQueue_020d806c(struct Struct_0214e34c* queue) {
    ResetTimedMessageQueue_020d7a5c(queue);
    return queue;
}
