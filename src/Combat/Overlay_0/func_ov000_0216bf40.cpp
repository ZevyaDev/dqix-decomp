#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void*);

struct BACTParseState_ov000_02184264_2 {
    unsigned char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct BACTParseState_ov000_02184264_2 gBACTParseState_ov000_02184264;

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };
struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_ov000_0216bf40 {
    int opcode_0_;
    int pNext_4_;
    short roll_8_;
};

// USA: AppendBACTSetCameraRollCommand_ov000_0216bf40
extern "C" ARM int AppendBACTSetCameraRollCommand_ov000_0216bf40(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216bf40* command = (struct Struct_ov000_0216bf40*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216bf40));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x57;
    command->roll_8_ = (short)(int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)params))->ToFloat());
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
