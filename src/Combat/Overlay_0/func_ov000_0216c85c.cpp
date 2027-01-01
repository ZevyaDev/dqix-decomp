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

struct Struct_ov000_0216c85c {
    int opcode_0_;
    int unknown_4_;
    int selector_8_;
    unsigned short slotIndex_c_;
    unsigned char unknown_e_;
};

// USA: AppendBACTSetEffectObjectScaleCommand_ov000_0216c85c
extern "C" ARM int AppendBACTSetEffectObjectScaleCommand_ov000_0216c85c(struct Struct_0201c1c8* params, int numParams) {
    struct Struct_ov000_0216c85c* command = (struct Struct_ov000_0216c85c*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216c85c));
    if (command == NULL) {
        return 0;
    }
    unsigned short slotSelector;
    int selector;
    unsigned char var3;
    selector = ((Script::Parameter*)&params[0])->ToInt();
    slotSelector = ((Script::Parameter*)&params[1])->ToInt();
    var3 = 0;
    if (numParams >= 3) {
        var3 = ((Script::Parameter*)&params[2])->ToInt();
    }
    command->selector_8_ = selector;
    command->slotIndex_c_ = slotSelector - 0x1a;
    command->unknown_e_ = var3;
    command->opcode_0_ = 0x73;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
