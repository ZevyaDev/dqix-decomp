#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/Script.h"

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };

struct Struct_0201c3a4;

extern "C" void AppendBACTCommand_ov000_02169b78(void* command);

struct Struct_ov000_02184264_6 {
    char unknown_0_[0x8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_6 gBACTParseState_ov000_02184264;

struct Struct_ov000_0216b7b8 {
    int opcode_0_;
    int pNext_4_;
    unsigned char slotIndex_8_;
    unsigned char parentSlotIndex_9_;
    char unknown_a_[2];
    char* pBoneName_c_;
};

// USA: AppendBACTAttachEffectToEffectCommand_ov000_0216b7b8
extern "C" ARM int AppendBACTAttachEffectToEffectCommand_ov000_0216b7b8(char* params) {
    struct Struct_ov000_0216b7b8* command = (struct Struct_ov000_0216b7b8*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x10);
    if (command == NULL) return 0;
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x3b;
    command->slotIndex_8_ = (((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt() & 0xff) - 0x1a;
    command->parentSlotIndex_9_ = (((Script::Parameter*)((struct Struct_0201c1c8*)(params + 0x8)))->ToInt() & 0xff) - 0x1a;
    char* boneName = (char*)(void*)((Script::Parameter*)((struct Struct_0201c3a4*)(params + 0x10)))->ToString();
    if (boneName != NULL) {
        char* boneNameCopy = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(boneName) + 1);
        command->pBoneName_c_ = boneNameCopy;
        if (boneNameCopy != NULL) {
            strcpy(boneNameCopy, boneName);
        }
    } else {
        command->pBoneName_c_ = 0;
    }
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
