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

struct Struct_ov000_0216b8ac {
    int opcode_0_;
    int pNext_4_;
    int duration_8_;
};

// USA: AppendBACTSetResultDisplayDurationCommand_ov000_0216b8ac
extern "C" ARM int AppendBACTSetResultDisplayDurationCommand_ov000_0216b8ac(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216b8ac* command = (struct Struct_ov000_0216b8ac*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216b8ac));
    if (command == NULL) return 0;
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x3f;
    command->duration_8_ = ((Script::Parameter*)params)->ToInt();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
