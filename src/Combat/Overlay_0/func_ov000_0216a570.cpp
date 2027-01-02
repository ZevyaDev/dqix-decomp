#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void* command);

struct Struct_ov000_02184264_6 {
    unsigned char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_6 gBACTParseState_ov000_02184264;

extern char gPacExtension_ov000_02183fbc[];
extern char gCHRExtension_ov000_02183fc1[];

struct Struct_ov000_0216a570 {
    int opcode_0_;
    void* pNext_4_;
    signed char effectId_8_;
    char* pFileName_c_;
};

// USA: AppendBACTLoadEffectResourceCommand_ov000_0216a570
extern "C" ARM int AppendBACTLoadEffectResourceCommand_ov000_0216a570(Script::Parameter* params) {
    struct Struct_ov000_0216a570* command = (struct Struct_ov000_0216a570*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216a570));
    if (params[0].type == 0) {
        command->opcode_0_ = 0;
        command->pNext_4_ = 0;
        command->opcode_0_ = 0x14;
        command->effectId_8_ = -1;
        const char* fileName = params[0].ToString();
        command->pFileName_c_ = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(fileName) + 1);
        strcpy(command->pFileName_c_, fileName);
        char* extension = strstr(command->pFileName_c_, gPacExtension_ov000_02183fbc);
        if (extension != NULL) {
            strcpy(extension, gCHRExtension_ov000_02183fc1);
        }
    } else if (params[0].type == 1) {
        command->opcode_0_ = 0;
        command->pNext_4_ = 0;
        command->opcode_0_ = 0x14;
        command->effectId_8_ = params[0].ToInt();
        const char* fileNameAfterId = params[1].ToString();
        command->pFileName_c_ = (char*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(strlen(fileNameAfterId) + 1);
        strcpy(command->pFileName_c_, fileNameAfterId);
        char* extensionAfterId = strstr(command->pFileName_c_, gPacExtension_ov000_02183fbc);
        if (extensionAfterId != NULL) {
            strcpy(extensionAfterId, gCHRExtension_ov000_02183fc1);
        }
    }
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
