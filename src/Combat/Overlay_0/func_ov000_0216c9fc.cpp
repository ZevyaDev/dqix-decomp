#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void*);

struct BACTParseState_ov000_02184264_2 {
    unsigned char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct BACTParseState_ov000_02184264_2 gBACTParseState_ov000_02184264;

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };

struct Struct_ov000_0216c9fc {
    int opcode_0_;
    int unknown_4_;
    short unknown_8_;
    short unknown_a_;
    unsigned char unknown_c_;
};

// USA: AppendBACTSetResultEffectScaleCommand_ov000_0216c9fc
extern "C" ARM int AppendBACTSetResultEffectScaleCommand_ov000_0216c9fc(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216c9fc* command = (struct Struct_ov000_0216c9fc*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216c9fc));
    if (command == 0) {
        return 0;
    }
    memset(command, 0, sizeof(struct Struct_ov000_0216c9fc));
    int var1 = ((Script::Parameter*)params)->ToInt();
    command->unknown_c_ = (unsigned char)var1;
    switch (var1 & 0xff) {
    case 0:
        command->unknown_8_ = (short)(int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 8)))->ToFloat());
        command->unknown_a_ = (short)(int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x10)))->ToFloat());
        break;
    case 1:
        command->unknown_8_ = (short)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
        command->unknown_a_ = (short)(int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x10)))->ToFloat());
        break;
    }
    command->opcode_0_ = 0x75;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
