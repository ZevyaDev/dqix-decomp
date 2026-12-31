#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

struct Struct_ov001_0215a608 { int opcode_0_; int scaleX_4_, unknown_8_, unknown_c_; int duration_10_; };

extern "C" struct Struct_ov001_0215a608* AppendActorScaleCommand_ov001_02159fd4(void);

// USA: QueueActorScaleCommand_ov001_0215a608
extern "C" ARM int QueueActorScaleCommand_ov001_0215a608(void* actorState, Struct_ov001_02158efc scale, int duration) {
    struct Struct_ov001_0215a608* command = AppendActorScaleCommand_ov001_02159fd4();
    if (command == NULL) return (int)command;
    if (duration <= 0) {
        command->opcode_0_ = 0x10;
    } else {
        command->opcode_0_ = 0x11;
    }
    memcpy(&command->scaleX_4_, &scale, 0xc);
    command->duration_10_ = duration;
    return duration;
}
