#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void* command);
extern "C" void __clear(void* arg0, int arg1);

struct BACTParseState_ov000_02184264_2 {
    unsigned char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct BACTParseState_ov000_02184264_2 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216a68c {
    int opcode_0_;
    int pNext_4_;
    char* pAnimationName_8_;
    unsigned char animationFlags_c_;
    signed char slotIndex_d_;
    short effectId_e_;
    unsigned char placementFlags_10_;
    Vector3fix16 offset_12_;
    short progressThreshold_18_;
    unsigned char unknown_1a_;
    unsigned char unknown_1b_;
};

// USA: AppendBACTPlayEffectCommand_ov000_0216a68c
extern "C" ARM int AppendBACTPlayEffectCommand_ov000_0216a68c(Script::Parameter* params, int numParams) {
    Struct_ov000_0216a68c* command = (Struct_ov000_0216a68c*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(Struct_ov000_0216a68c));
    int effectId;
    int slotIndex = -1;
    const char* animationName;
    char* animationNameCopy = NULL;
    int var5 = 0;
    int var6 = 1;
    int var7 = 0;
    int var8 = 0;
    short progressThreshold = 0;
    Vector3fix16 offset;
    __clear(&offset, sizeof(offset));
    if (params[0].type == 1) {
        if (numParams >= 3 && params[2].type == 0) {
            effectId = params++->ToInt();
            slotIndex = params++->ToInt() - 0x1a;
            animationName = params++->ToString();
            if (animationName != NULL) {
                animationNameCopy = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(animationName) + 1);
                strcpy(animationNameCopy, animationName);
            }
            if (numParams >= 4) {
                var6 = params++->ToInt();
            }
            if (numParams >= 5) {
                var7 = params++->ToInt() != 0;
            }
            if (numParams >= 6) {
                var8 = params++->ToInt() != 0;
            }
        } else {
            effectId = params++->ToInt() + 100;
            if (numParams >= 2) {
                var5 = params++->ToInt();
            }
            if (numParams >= 3) {
                params->ToVec3fix16(&offset);
            }
        }
    } else if (params[0].type == 2) {
        progressThreshold = params++->ToFloat() * 4096.0f;
        if (numParams >= 2) {
            effectId = params++->ToInt() + 100;
        } else {
            return 0;
        }
        if (numParams >= 3) {
            var5 = params++->ToInt();
        }
        if (numParams >= 4) {
            params->ToVec3fix16(&offset);
        }
    } else {
        return 0;
    }
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x15;
    command->progressThreshold_18_ = progressThreshold;
    command->effectId_e_ = effectId;
    command->slotIndex_d_ = slotIndex;
    command->placementFlags_10_ = var5;
    command->pAnimationName_8_ = animationNameCopy;
    command->animationFlags_c_ = var6;
    Vector3fix16Copy(&command->offset_12_, &offset);
    command->unknown_1a_ = var7;
    command->unknown_1b_ = var8;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
