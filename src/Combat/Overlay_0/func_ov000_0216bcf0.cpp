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

struct Struct_ov000_0216bcf0 {
    int opcode_0_;
    int unknown_4_;
    unsigned char arrangement_8_0_ : 7;
    unsigned char unknown_8_7_ : 1;
    unsigned char selector_9_;
};

// USA: AppendBACTArrangeCombatantsCommand_ov000_0216bcf0
extern "C" ARM int AppendBACTArrangeCombatantsCommand_ov000_0216bcf0(struct Struct_0201c1c8* params, int numParams) {
    struct Struct_ov000_0216bcf0* command = (struct Struct_ov000_0216bcf0*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216bcf0));
    command->opcode_0_ = 0x4f;
    command->arrangement_8_0_ = (unsigned char)((Script::Parameter*)params)->ToInt();
    command->selector_9_ = 1;
    command->unknown_8_7_ = 1;
    if (numParams < 2) goto done;
    command->selector_9_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    if (numParams < 3) goto done;
    command->unknown_8_7_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
done:
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
