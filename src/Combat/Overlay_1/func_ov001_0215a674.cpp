#include <globaldefs.h>

struct Struct_ov001_0215a674 { int kind_0_; char unknown_4_[0xc]; int radius_10_; int duration_14_; };
extern "C" struct Struct_ov001_0215a674* AppendActorAlphaRadiusCommand_ov001_0215a054(void*);

// USA: QueueActorRadiusChangeCommand_ov001_0215a674
extern "C" ARM void QueueActorRadiusChangeCommand_ov001_0215a674(void* actorState, int radius, int duration) {
    struct Struct_ov001_0215a674* command = AppendActorAlphaRadiusCommand_ov001_0215a054(actorState);
    if (command != NULL) {
        command->kind_0_ = 0x16;
        command->radius_10_ = radius;
        command->duration_14_ = duration;
    }
}
