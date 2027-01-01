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

// USA: AppendBACTSetCameraViewCommand_ov000_0216a364
extern "C" ARM int AppendBACTSetCameraViewCommand_ov000_0216a364(char* params, int numParams) {
    char* command = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x18);
    *(int*)(command + 0x0) = 0xc;
    int viewKind = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    *(short*)(command + 0x8) = (short)viewKind;
    *(unsigned char*)(command + 0xa) = 0;
    *(int*)(command + 0xc) = 0;
    *(int*)(command + 0x10) = 0;
    *(int*)(command + 0x14) = 0;

    params += 8;
    if (*(unsigned short*)(command + 0x8) == 5 || *(unsigned short*)(command + 0x8) == 6) {
        *(int*)(command + 0x14) = 0x3fe66666;
    }

    if (numParams >= 2) {
        int var2 = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
        *(unsigned char*)(command + 0xa) = (unsigned char)var2;
        params += 8;
    }

    if (numParams >= 3) {
        float offsetX = ((Script::Parameter*)((struct Struct_0201d530*)params))->ToFloat();
        *(float*)(command + 0xc) = offsetX;
        float var4 = ((Script::Parameter*)((struct Struct_0201d530*)(params + 8)))->ToFloat();
        *(float*)(command + 0x10) = var4;
        float var5 = ((Script::Parameter*)((struct Struct_0201d530*)(params + 0x10)))->ToFloat();
        *(float*)(command + 0x14) = var5;
    }

    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
