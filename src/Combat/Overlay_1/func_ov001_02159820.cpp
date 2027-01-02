#include <globaldefs.h>

struct Struct_ov001_02159820 { char unknown_0_[0x10]; int alpha_10_; int duration_14_; };
struct Struct_ov001_02159820_2 { char unknown_0_[0x64]; int elapsedUpdateCount_64_; char unknown_68_[0x24]; float alpha_8c_; char unknown_90_[0x84]; float alphaStep_114_; };

// USA: UpdateActorAlphaFadeCommand_ov001_02159820
extern "C" ARM int UpdateActorAlphaFadeCommand_ov001_02159820(Struct_ov001_02159820* command, Struct_ov001_02159820_2* actorState) {
    int duration = command->duration_14_;
    int elapsedUpdateCount = actorState->elapsedUpdateCount_64_;
    if (elapsedUpdateCount >= duration) {
        actorState->alpha_8c_ = (float)command->alpha_10_;
        actorState->elapsedUpdateCount_64_ = 0;
        return 0;
    }
    float alpha = actorState->alpha_8c_;
    if (elapsedUpdateCount <= 0) {
        int alphaDifference = command->alpha_10_ - (int)alpha;
        if (duration == 0) return 0;
        actorState->alphaStep_114_ = (float)alphaDifference / (float)duration;
    } else {
        actorState->alpha_8c_ = alpha + actorState->alphaStep_114_;
    }
    actorState->elapsedUpdateCount_64_ = actorState->elapsedUpdateCount_64_ + 1;
    return 1;
}
