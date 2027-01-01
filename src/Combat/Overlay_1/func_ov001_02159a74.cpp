#include <globaldefs.h>

struct Struct_ov001_021592bc_2 { int unknown_0_; char unknown_4_[8]; void* unknown_c_; };
extern "C" int HasEventActorAnimationStopped_ov001_02164624(Struct_ov001_021592bc_2* eventObjectSlots, int actorIndex);
extern "C" int SetEventActorAnimation_ov001_02164578(Struct_ov001_021592bc_2* eventObjectSlots, int actorIndex, void* animationName, int animationFlags, float arg4);
extern Struct_ov001_021592bc_2* gEventObjectSlots_ov001_02165884;

struct Struct_ov001_02159a74 {
    char unknown_0_[0x10];
    int animationFlags_10_;
    int unknown_14_;
    int isAnimationStarted_18_;
    int animationName_1c_;
    char unknown_20_[0x3c - 0x20];
    int* pNext_3c_;
};

struct Struct_ov001_02159a74_2 {
    char unknown_0_[0x70];
    int actorIndex_70_;
};

// USA: UpdateActorNextAnimationCommand_ov001_02159a74
extern "C" ARM int UpdateActorNextAnimationCommand_ov001_02159a74(struct Struct_ov001_02159a74* command, struct Struct_ov001_02159a74_2* actorState) {
    if (command->isAnimationStarted_18_ == 0) {
        if (HasEventActorAnimationStopped_ov001_02164624(gEventObjectSlots_ov001_02165884, actorState->actorIndex_70_) != 0) {
            float var0 = (float)command->unknown_14_;
            SetEventActorAnimation_ov001_02164578(gEventObjectSlots_ov001_02165884, actorState->actorIndex_70_, &command->animationName_1c_, command->animationFlags_10_, var0);
            if (command->pNext_3c_ != NULL) {
                if (*command->pNext_3c_ == 0xd) {
                    return 0;
                }
            }
            command->isAnimationStarted_18_ = 1;
            return 1;
        }
        return 1;
    }
    return 0;
}
