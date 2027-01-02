#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
extern "C" void AppendBACTCommand_ov000_02169b78(void* command);

struct Struct_ov000_02184264_6 {
    char unknown_0_[0x8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_6 gBACTParseState_ov000_02184264;

// USA: AppendBACTLoadEffectFileResourceCommand_ov000_0216abc4
extern "C" ARM int AppendBACTLoadEffectFileResourceCommand_ov000_0216abc4(char* params, int numParams) {
    char* command = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x10);

    if (numParams == 1) {
        *(int*)(command + 0x0) = 0;
        *(int*)(command + 0x4) = 0;
        *(int*)(command + 0x0) = 0x1e;
        int soleEffectFileId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
        *(int*)(command + 0xc) = soleEffectFileId;
        *(signed char*)(command + 0x8) = -1;
        AppendBACTCommand_ov000_02169b78(command);
    } else if (numParams == 2) {
        *(int*)(command + 0x0) = 0;
        *(int*)(command + 0x4) = 0;
        *(int*)(command + 0x0) = 0x1e;
        int effectId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
        *(unsigned char*)(command + 0x8) = (unsigned char)effectId;
        int effectFileId = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 8)))->ToInt();
        *(int*)(command + 0xc) = effectFileId;
        AppendBACTCommand_ov000_02169b78(command);
    }

    return 1;
}
