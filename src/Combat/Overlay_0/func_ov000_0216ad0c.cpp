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

// USA: AppendBACTSetBoneCameraCommand_ov000_0216ad0c
extern "C" ARM int AppendBACTSetBoneCameraCommand_ov000_0216ad0c(struct Struct_0201c3a4* params) {
    Struct_ov000_0216ad0c* command = (Struct_ov000_0216ad0c*)(*(SafeAllocator**)((char*)&gBACTParseState_ov000_02184264 + 0x8))->Allocate(0xc);
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x22;
    char* fileName = (char*)(void*)((Script::Parameter*)params)->ToString();
    char* fileNameCopy = (char*)(*(SafeAllocator**)((char*)&gBACTParseState_ov000_02184264 + 0x8))->Allocate(strlen(fileName) + 1);
    command->pCameraFileName_8_ = fileNameCopy;
    strcpy(fileNameCopy, fileName);
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
