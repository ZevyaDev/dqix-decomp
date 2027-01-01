#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_ov000_02184264_16 {
    char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_16 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216b9a8 {
    int opcode_0_;
    int pNext_4_;
    short effectId_8_;
};

extern "C" void AppendBACTCommand_ov000_02169b78(struct Struct_ov000_0216b9a8*);

// USA: AppendBACTSetResultEffectCommand_ov000_0216b9a8
extern "C" ARM int AppendBACTSetResultEffectCommand_ov000_0216b9a8(struct Struct_0201c1c8* params) {
    int effectId = ((Script::Parameter*)params)->ToInt();
    if (effectId < 0) return 1;
    struct Struct_ov000_0216b9a8* command = (struct Struct_ov000_0216b9a8*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0xc);
    if (command == NULL) return 0;
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x42;
    command->effectId_8_ = (short)effectId;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
