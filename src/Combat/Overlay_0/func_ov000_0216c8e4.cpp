#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_0201c1c8;

struct Struct_ov000_02184264_29 {
    char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_29 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216c8e4 {
    int opcode_0_;
    int unknown_4_;
    unsigned short slowMotionSpeed_8_;
    unsigned short slowMotionTime_a_;
    unsigned short slowMotionDelay_c_;
};

extern "C" void AppendBACTCommand_ov000_02169b78(struct Struct_ov000_0216c8e4*);

// USA: AppendBACTStartSlowMotionCommand_ov000_0216c8e4
extern "C" ARM int AppendBACTStartSlowMotionCommand_ov000_0216c8e4(struct Struct_0201d530* params) {
    struct Struct_ov000_0216c8e4* command = (struct Struct_ov000_0216c8e4*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x10);
    if (command == 0) return 0;
    command->opcode_0_ = 0x74;
    command->slowMotionSpeed_8_ = (unsigned short)(int)(((Script::Parameter*)params)->ToFloat() * 4096.0f);
    command->slowMotionTime_a_ = (unsigned short)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    command->slowMotionDelay_c_ = (unsigned short)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
