#include <globaldefs.h>

struct Struct_ov001_0215a4e8 { int kind_0_; char unknown_4_[0xc]; int alpha_10_; int duration_14_; };
extern "C" struct Struct_ov001_0215a4e8* AppendActorAlphaRadiusCommand_ov001_0215a054(void*);

// USA: QueueActorAlphaFadeCommand_ov001_0215a4e8
extern "C" ARM void QueueActorAlphaFadeCommand_ov001_0215a4e8(void* actorState, int alpha, int duration) {
    struct Struct_ov001_0215a4e8* command = AppendActorAlphaRadiusCommand_ov001_0215a054(actorState);
    if (command != NULL) {
        command->kind_0_ = 0x13;
        command->alpha_10_ = alpha;
        command->duration_14_ = duration;
    }
}
