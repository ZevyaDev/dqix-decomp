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

// USA: func_ov001_02159a74
extern "C" ARM int func_ov001_02159a74(struct Struct_ov001_02159a74* arg0, struct Struct_ov001_02159a74_2* arg1) {
    if (arg0->isAnimationStarted_18_ == 0) {
        if (HasEventActorAnimationStopped_ov001_02164624(gEventObjectSlots_ov001_02165884, arg1->actorIndex_70_) != 0) {
            float var0 = (float)arg0->unknown_14_;
            SetEventActorAnimation_ov001_02164578(gEventObjectSlots_ov001_02165884, arg1->actorIndex_70_, &arg0->animationName_1c_, arg0->animationFlags_10_, var0);
            if (arg0->pNext_3c_ != NULL) {
                if (*arg0->pNext_3c_ == 0xd) {
                    return 0;
                }
            }
            arg0->isAnimationStarted_18_ = 1;
            return 1;
        }
        return 1;
    }
    return 0;
}
