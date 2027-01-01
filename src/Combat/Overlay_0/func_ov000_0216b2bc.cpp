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
struct Vector3i;

struct Struct_ov000_0216b2bc {
    int opcode_0_;
    int pNext_4_;
    int target_8_[3];
    unsigned char mode_14_;
};

// USA: AppendBACTSetCameraTargetCommand_ov000_0216b2bc
extern "C" ARM int AppendBACTSetCameraTargetCommand_ov000_0216b2bc(struct Struct_0201c1c8* params, int numParams) {
    struct Struct_ov000_0216b2bc* command = (struct Struct_ov000_0216b2bc*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216b2bc));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x31;
    struct Struct_0201d530* nextParam = (extern Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)params))->ToVec3fix((Vector3i*)command->target_8_);
    unsigned char mode = 0;
    if (numParams >= 4) {
        mode = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)nextParam))->ToInt();
    }
    command->mode_14_ = mode;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
