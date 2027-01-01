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

struct Struct_ov000_0216be6c {
    int opcode_0_;
    int pNext_4_;
    unsigned char componentMask_8_;
    int orbit_c_[3];
    int speedProfile_18_[3];
    unsigned char mode_24_;
};

// USA: AppendBACTMoveCameraOrbitCommand_ov000_0216be6c
extern "C" ARM int AppendBACTMoveCameraOrbitCommand_ov000_0216be6c(struct Struct_0201c1c8* params, int numParams) {
    struct Struct_ov000_0216be6c* command = (struct Struct_ov000_0216be6c*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216be6c));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x56;
    command->componentMask_8_ = (unsigned char)((Script::Parameter*)params)->ToInt();
    struct Struct_0201d530* nextParam = (extern Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 8)))->ToVec3fix((Vector3i*)command->orbit_c_);
    command->speedProfile_18_[0] = (int)(4096.0f * ((Script::Parameter*)(nextParam + 0))->ToFloat());
    command->speedProfile_18_[1] = (int)(4096.0f * ((Script::Parameter*)(nextParam + 1))->ToFloat());
    command->speedProfile_18_[2] = (int)(4096.0f * ((Script::Parameter*)(nextParam + 2))->ToFloat());
    command->mode_24_ = 0;
    if (numParams >= 8) {
        command->mode_24_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)(nextParam + 3)))->ToInt();
    }
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
