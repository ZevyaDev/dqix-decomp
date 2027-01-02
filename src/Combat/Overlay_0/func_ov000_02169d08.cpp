#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void* command);

struct BACTParseState_ov000_02184264_2 {
    unsigned char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct BACTParseState_ov000_02184264_2 gBACTParseState_ov000_02184264;

struct Struct_ov000_02169d08 {
    int opcode_0_;
    int unknown_4_;
    char* pAnimationName_8_;
    short animationFlags_c_;
    unsigned char selector_e_;
    unsigned char suppressFlags_f_;
};

// USA: AppendBACTSetAnimationCommand_ov000_02169d08
extern "C" ARM int AppendBACTSetAnimationCommand_ov000_02169d08(Script::Parameter* params, int numParams) {
    struct Struct_ov000_02169d08* command = (struct Struct_ov000_02169d08*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_02169d08));
    command->opcode_0_ = 3;
    if (params->type == 0) {
        const char* animationName = (params++)->ToString();
        int var2 = 1;
        if (numParams >= 2) {
            var2 = (params++)->ToInt();
        }
        command->pAnimationName_8_ = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(animationName) + 1);
        strcpy(command->pAnimationName_8_, animationName);
        command->animationFlags_c_ = var2;
        command->selector_e_ = 7;
        int var3 = 0;
        if (numParams >= 3) {
            var3 = params->ToInt();
        }
        command->suppressFlags_f_ = var3;
    } else if (params->type == 1) {
        command->selector_e_ = (params++)->ToInt();
        const char* animationNameAfterSelector = (params++)->ToString();
        int animationFlagsAfterSelector = 1;
        if (numParams >= 3) {
            animationFlagsAfterSelector = (params++)->ToInt();
        }
        command->pAnimationName_8_ = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(animationNameAfterSelector) + 1);
        strcpy(command->pAnimationName_8_, animationNameAfterSelector);
        command->animationFlags_c_ = animationFlagsAfterSelector;
        int suppressFlagsAfterSelector = 0;
        if (numParams >= 4) {
            suppressFlagsAfterSelector = params->ToInt();
        }
        command->suppressFlags_f_ = suppressFlagsAfterSelector;
    } else {
        return 0;
    }
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
