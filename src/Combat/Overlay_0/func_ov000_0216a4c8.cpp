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

struct Struct_0201c3a4;

extern char gPacExtension_ov000_02183fbc[];
extern char gCHRExtension_ov000_02183fc1[];

struct Struct_ov000_0216a4c8 {
    int opcode_0_;
    void* pNext_4_;
    char* pFileName_8_;
};

// USA: AppendBACTLoadFileCommand_ov000_0216a4c8
extern "C" ARM int AppendBACTLoadFileCommand_ov000_0216a4c8(struct Struct_0201c3a4* params) {
    struct Struct_ov000_0216a4c8* command = (struct Struct_ov000_0216a4c8*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216a4c8));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x12;
    char* fileName = (char*)(extern void*)((Script::Parameter*)params)->ToString();
    command->pFileName_8_ = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(fileName) + 1);
    strcpy(command->pFileName_8_, fileName);
    char* extension = strstr(command->pFileName_8_, gPacExtension_ov000_02183fbc);
    if (extension != NULL) {
        strcpy(extension, gCHRExtension_ov000_02183fc1);
    }
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
