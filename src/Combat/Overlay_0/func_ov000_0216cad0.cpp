#include <globaldefs.h>
#include <Resource/Script.h>
#include <Memory/SafeAllocator.h>

struct Struct_ov000_0216cad0 {
    unsigned int opcode_0_;
    Struct_ov000_0216cad0* unknown_4_;
    short unknown_8_;
    short unknown_a_;
    short unknown_c_;
    unsigned char unknown_e_;
};
struct Struct_ov000_02184264_4 {
    void* unknown_0_;
    void* unknown_4_;
    SafeAllocator* pAllocator_8_;
};
extern "C" {
    extern Struct_ov000_02184264_4 gBACTParseState_ov000_02184264;
    void AppendBACTCommand_ov000_02169b78(Struct_ov000_0216cad0*);
}

// USA: AppendBACTSetResultEffectOffsetCommand_ov000_0216cad0
extern "C" ARM int AppendBACTSetResultEffectOffsetCommand_ov000_0216cad0(Script::Parameter* params, int numParams)
{
    Struct_ov000_0216cad0* command = static_cast<Struct_ov000_0216cad0*>(
        gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(Struct_ov000_0216cad0)));
    if (command == NULL) {
        return 0;
    }
    memset(command, 0, sizeof(Struct_ov000_0216cad0));
    int var1 = params->ToInt();
    params++;
    command->unknown_e_ = var1;
    switch (var1 & 0xff) {
    case 0:
    case 2:
        command->unknown_8_ = 4096.0f * params[0].ToFloat();
        command->unknown_a_ = 4096.0f * params[1].ToFloat();
        command->unknown_c_ = 4096.0f * params[2].ToFloat();
        break;
    case 1:
    case 4:
        command->unknown_8_ = 0x28f;
        command->unknown_a_ = 0x1000;
        command->unknown_c_ = 0;
        if (numParams >= 2) {
            float distanceMultiplier = params->ToFloat();
            params++;
            command->unknown_8_ = FIX32_MULTIPLY(command->unknown_8_, (int)(4096.0f * distanceMultiplier));
        }
        if (numParams >= 3) {
            float sizeThreshold = params->ToFloat();
            params++;
            command->unknown_a_ = 4096.0f * sizeThreshold;
        }
        if (numParams >= 4) {
            command->unknown_c_ = params->ToInt() << 12;
        }
        break;
    case 3:
        command->unknown_8_ = 1;
        command->unknown_a_ = 0;
        command->unknown_c_ = 0;
        if (numParams >= 2) {
            command->unknown_8_ = 4096.0f * params->ToFloat();
        }
        break;
    }
    command->opcode_0_ = 0x76;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
