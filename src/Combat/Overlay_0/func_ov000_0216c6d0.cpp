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

struct Struct_ov000_0216c6d0 {
    int opcode_0_;
    int pNext_4_;
    short reviveSoundEffectIndex_8_;
};

// USA: AppendBACTSetReviveSoundEffectCommand_ov000_0216c6d0
extern "C" ARM int AppendBACTSetReviveSoundEffectCommand_ov000_0216c6d0(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216c6d0* command = (struct Struct_ov000_0216c6d0*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216c6d0));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x6e;
    command->reviveSoundEffectIndex_8_ = (short)((Script::Parameter*)params)->ToInt();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
