#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov000_02184264_11 {
    char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_11 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216ae70 {
    int opcode_0_;
    int pNext_4_;
    unsigned char selector_8_;
    unsigned char slotIndex_9_;
};

extern "C" void AppendBACTCommand_ov000_02169b78(struct Struct_ov000_0216ae70*);

// USA: AppendBACTSetEffectParentObjectCommand_ov000_0216ae70
extern "C" ARM int AppendBACTSetEffectParentObjectCommand_ov000_0216ae70(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216ae70* command = (struct Struct_ov000_0216ae70*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0xc);
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x29;
    command->slotIndex_9_ = (unsigned char)(((Script::Parameter*)params)->ToInt() - 0x1a);
    command->selector_8_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
