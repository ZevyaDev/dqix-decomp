#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov000_02184264_10 {
    char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_10 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216a8d8 {
    int opcode_0_;
    int pNext_4_;
    unsigned char selector_8_;
    unsigned char isVisible_9_;
};

extern "C" void AppendBACTCommand_ov000_02169b78(struct Struct_ov000_0216a8d8*);

// USA: AppendBACTSetObjectsVisibleCommand_ov000_0216a8d8
extern "C" ARM int AppendBACTSetObjectsVisibleCommand_ov000_0216a8d8(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216a8d8* command = (struct Struct_ov000_0216a8d8*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0xc);
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x16;
    command->selector_8_ = (unsigned char)((Script::Parameter*)params)->ToInt();
    command->isVisible_9_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
