#include <globaldefs.h>

struct Struct_020dae98 { char unknown_0_; unsigned char isFinished_1_; };

extern "C" void EndRoomSelectTask_020dae08(struct Struct_020dae98* task);

// USA: EndQueuedRoomSelectTask_020dae98
extern "C" ARM void EndQueuedRoomSelectTask_020dae98(struct Struct_020dae98* task) {
    EndRoomSelectTask_020dae08(task);
    task->isFinished_1_ = 1;
}
