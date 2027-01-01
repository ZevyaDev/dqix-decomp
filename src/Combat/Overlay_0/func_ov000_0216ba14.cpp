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

struct Struct_ov000_0216ba14 {
    int opcode_0_;
    int pNext_4_;
    int unknown_8_;
};

// USA: AppendBACTSetResultEffectPositionFlagsCommand_ov000_0216ba14
extern "C" ARM int AppendBACTSetResultEffectPositionFlagsCommand_ov000_0216ba14(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216ba14* command = (struct Struct_ov000_0216ba14*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216ba14));
    if (command == NULL) return 0;
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x44;
    command->unknown_8_ = ((Script::Parameter*)params)->ToInt();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
