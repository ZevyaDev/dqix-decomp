#include <globaldefs.h>
#include <Resource/Script.h>
#include <Memory/SafeAllocator.h>

struct Struct_ov000_0216aed0 {
    unsigned int opcode_0_;
    Struct_ov000_0216aed0* pNext_4_;
    unsigned char selector_8_;
    unsigned char placement_9_;
    unsigned char referenceSelectorOrAxis_a_;
    unsigned char unknown_b_;
    int maxHeight_c_;
    int minHeight_10_;
    Vector3fix offsetOrPosition_14_;
    unsigned char unknown_20_;
};
struct Struct_ov000_02184264_4 {
    void* unknown_0_;
    void* unknown_4_;
    SafeAllocator* pAllocator_8_;
};
extern "C" {
    extern Struct_ov000_02184264_4 gBACTParseState_ov000_02184264;
    void AppendBACTCommand_ov000_02169b78(Struct_ov000_0216aed0*);
    void __clear(void* arg0, unsigned int arg1);
}

// USA: AppendBACTPlaceObjectsCommand_ov000_0216aed0
extern "C" ARM int AppendBACTPlaceObjectsCommand_ov000_0216aed0(Script::Parameter* params, int numParams)
{
    Struct_ov000_0216aed0* command = static_cast<Struct_ov000_0216aed0*>(
        gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(Struct_ov000_0216aed0)));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    command->opcode_0_ = 0x2a;
    command->selector_8_ = params[0].ToInt();
    Script::Parameter* placementParam = &params[1];
    params += 2;
    command->placement_9_ = placementParam->ToInt();
    Vector3fix offsetOrPosition;
    __clear(&offsetOrPosition, sizeof(offsetOrPosition));
    int referenceSelectorOrAxis = 0;
    command->unknown_b_ = 0;
    command->minHeight_10_ = 0x666;
    command->maxHeight_c_ = 0x1266;
    if (command->placement_9_ == 7) {
        referenceSelectorOrAxis = params->ToInt();
    } else if (command->placement_9_ == 8) {
        if (numParams >= 3) {
            params = params->ToVec3fix(&offsetOrPosition);
        }
        if (numParams >= 4) {
            referenceSelectorOrAxis = params->ToInt();
        }
    } else if (command->placement_9_ == 9) {
        Script::Parameter* nextParam = params->ToVec3fix(&offsetOrPosition);
        command->unknown_20_ = 0;
        if (numParams >= 6) {
            command->unknown_20_ = nextParam->ToInt() != 0;
        }
    } else if (command->placement_9_ == 11) {
        params = params->ToVec3fix(&offsetOrPosition);
        if (numParams >= 6) {
            command->unknown_b_ = params->ToInt();
            if (numParams >= 7) {
                command->minHeight_10_ = 4096.0f * params[1].ToFloat();
                command->maxHeight_c_ = 4096.0f * params[2].ToFloat();
            }
        }
    } else if (numParams >= 3) {
        params->ToVec3fix(&offsetOrPosition);
    }
    command->referenceSelectorOrAxis_a_ = referenceSelectorOrAxis;
    command->offsetOrPosition_14_ = offsetOrPosition;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
