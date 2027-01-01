#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void* command);

struct Struct_ov000_02184264_14 {
    char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern Struct_ov000_02184264_14 gBACTParseState_ov000_02184264;

struct Struct_0201d530 {
    int unknown_0_;
    union { int unknown_0_; float unknown1_0_; } unknown_4_;
};
struct Vector3i;

struct Struct_ov000_0216b26c {
    int opcode_0_;
    int pNext_4_;
    int eye_8_[3];
};

// USA: AppendBACTSetCameraEyeCommand_ov000_0216b26c
extern "C" ARM int AppendBACTSetCameraEyeCommand_ov000_0216b26c(struct Struct_0201d530* params) {
    struct Struct_ov000_0216b26c* command = (struct Struct_ov000_0216b26c*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x14);
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x30;
    (Struct_0201d530*)((Script::Parameter*)params)->ToVec3fix((Vector3i*)command->eye_8_);
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
