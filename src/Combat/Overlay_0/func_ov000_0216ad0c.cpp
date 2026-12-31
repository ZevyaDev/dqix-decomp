#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c3a4;
extern "C" void AppendBACTCommand_ov000_02169b78(void* command);
extern int gBACTParseState_ov000_02184264;

struct Struct_ov000_0216ad0c {
    int opcode_0_;
    int pNext_4_;
    char* pCameraFileName_8_;
};

// USA: func_ov000_0216ad0c
extern "C" ARM int func_ov000_0216ad0c(struct Struct_0201c3a4* arg0) {
    Struct_ov000_0216ad0c* var0 = (Struct_ov000_0216ad0c*)(*(SafeAllocator**)((char*)&gBACTParseState_ov000_02184264 + 0x8))->Allocate(0xc);
    var0->opcode_0_ = 0;
    var0->pNext_4_ = 0;
    var0->opcode_0_ = 0x22;
    char* var1 = (char*)(void*)((Script::Parameter*)arg0)->ToString();
    char* var2 = (char*)(*(SafeAllocator**)((char*)&gBACTParseState_ov000_02184264 + 0x8))->Allocate(strlen(var1) + 1);
    var0->pCameraFileName_8_ = var2;
    strcpy(var2, var1);
    AppendBACTCommand_ov000_02169b78(var0);
    return 1;
}
