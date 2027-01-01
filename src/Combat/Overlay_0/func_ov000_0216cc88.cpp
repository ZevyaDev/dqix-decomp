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

struct Struct_ov000_0216cc88 {
    int opcode_0_;
    int unknown_4_;
    unsigned char unknown_8_;
};

// USA: AppendBACTChangeOrRestoreBattleZoneModelVisibilityCommand_ov000_0216cc88
extern "C" ARM int AppendBACTChangeOrRestoreBattleZoneModelVisibilityCommand_ov000_0216cc88(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216cc88* command = (struct Struct_ov000_0216cc88*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216cc88));
    command->opcode_0_ = 0x77;
    command->unknown_8_ = (unsigned char)(((Script::Parameter*)params)->ToInt() != 0);
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
