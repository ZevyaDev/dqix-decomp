#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;
extern "C" void AppendBACTCommand_ov000_02169b78(void* command);

struct Struct_ov000_02184264_6 {
    char unknown_0_[0x8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_6 gBACTParseState_ov000_02184264;

// USA: AppendBACTSetObjectScaleCommand_ov000_0216b088
extern "C" ARM int AppendBACTSetObjectScaleCommand_ov000_0216b088(char* params, int numParams) {
    char* command = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x10);
    *(int*)(command + 0x0) = 0;
    *(int*)(command + 0x4) = 0;
    *(int*)(command + 0x0) = 0x2b;

    int selector = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    *(unsigned char*)(command + 0x8) = (unsigned char)selector;
    int var2 = ((Script::Parameter*)((struct Struct_0201c1c8*)(params + 8)))->ToInt();
    *(unsigned char*)(command + 0x9) = (unsigned char)var2;

    if (numParams >= 3) {
        float scale = ((Script::Parameter*)((struct Struct_0201d530*)(params + 0x10)))->ToFloat();
        *(int*)(command + 0xc) = (int)(scale * 4096.0f);
    }

    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
