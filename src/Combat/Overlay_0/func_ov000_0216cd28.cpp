#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_ov000_02184264_30 {
    char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_30 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216cd28 {
    int opcode_0_;
    int unknown_4_;
    int halfAngle_8_;
};

extern "C" void AppendBACTCommand_ov000_02169b78(struct Struct_ov000_0216cd28*);

// USA: AppendBACTSetCameraFieldOfViewCommand_ov000_0216cd28
extern "C" ARM int AppendBACTSetCameraFieldOfViewCommand_ov000_0216cd28(struct Struct_0201d530* params, int numParams) {
    struct Struct_ov000_0216cd28* command = (struct Struct_ov000_0216cd28*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0xc);
    command->opcode_0_ = 0x7b;
    int halfAngle = 0xf000;
    if (numParams > 0) {
        float value = ((Script::Parameter*)params)->ToFloat();
        halfAngle = (int)(value * 4096.0f);
    }
    command->halfAngle_8_ = halfAngle;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
