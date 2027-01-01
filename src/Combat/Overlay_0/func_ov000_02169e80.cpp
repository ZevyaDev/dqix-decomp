#include <globaldefs.h>
#include <Resource/Script.h>
#include <Memory/SafeAllocator.h>

struct Struct_ov000_02169e80 {
    unsigned int opcode_0_;
    Struct_ov000_02169e80* unknown_4_;
    short moveStartTime_8_;
    short moveEndTime_a_;
    int gapDistance_c_;
};
struct Struct_ov000_02184264_4 {
    void* unknown_0_;
    void* unknown_4_;
    SafeAllocator* pAllocator_8_;
};
extern "C" {
    extern Struct_ov000_02184264_4 gBACTParseState_ov000_02184264;
    void AppendBACTCommand_ov000_02169b78(Struct_ov000_02169e80*);
}

// USA: AppendBACTApproachTargetCommand_ov000_02169e80
extern "C" ARM int AppendBACTApproachTargetCommand_ov000_02169e80(Script::Parameter* params, int numParams)
{
    Struct_ov000_02169e80* command = static_cast<Struct_ov000_02169e80*>(
        gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(Struct_ov000_02169e80)));
    command->opcode_0_ = 5;
    if (params->type == 2) {
        float moveStartTime = params->ToFloat();
        params++;
        command->moveStartTime_8_ = 4096.0f * moveStartTime;
    } else if (params->type == 1) {
        int moveStartThousandths = params->ToInt();
        params++;
        command->moveStartTime_8_ = 4096.0f * (moveStartThousandths / 1000.0f);
    }
    if (params->type == 2) {
        float moveEndTime = params->ToFloat();
        params++;
        command->moveEndTime_a_ = 4096.0f * moveEndTime;
    } else if (params->type == 1) {
        int moveEndThousandths = params->ToInt();
        params++;
        command->moveEndTime_a_ = 4096.0f * (moveEndThousandths / 1000.0f);
    }
    command->gapDistance_c_ = 4096.0f * params->ToFloat();
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}
