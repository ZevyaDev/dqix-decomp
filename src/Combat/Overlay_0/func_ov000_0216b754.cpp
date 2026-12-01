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

struct Struct_ov000_0216b754 {
    int opcode_0_;
    int pNext_4_;
    int isCameraResetEnabled_8_;
};

// USA: AppendBACTSetCameraResetEnabledCommand_ov000_0216b754
extern "C" ARM int AppendBACTSetCameraResetEnabledCommand_ov000_0216b754(struct Struct_0201c1c8* params, int numParams) {
    struct Struct_ov000_0216b754* command = (struct Struct_ov000_0216b754*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216b754));
    if (command == NULL) return 0;
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x3a;
    int isCameraResetEnabled;
    if (numParams == 0) {
        isCameraResetEnabled = 1;
    } else {
        isCameraResetEnabled = ((Script::Parameter*)params)->ToInt();
    }
    command->isCameraResetEnabled_8_ = isCameraResetEnabled;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
