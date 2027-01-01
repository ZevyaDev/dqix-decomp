#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

extern "C" void AppendBACTCommand_ov000_02169b78(void*);
extern "C" void __clear(void* arg0, int arg1);

struct BACTParseState_ov000_02184264_2 {
    unsigned char unknown_0_[8];
    SafeAllocator* pAllocator_8_;
};
extern struct BACTParseState_ov000_02184264_2 gBACTParseState_ov000_02184264;

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };

struct Struct_0201d530 { int unknown_0_; union { int unknown_0_; float unknown1_0_; } unknown_4_; };
struct Vector3i;

struct Struct_ov000_0216d038 {
    int opcode_0_;
    int pNext_4_;
    int effectOffset_8_[3];
};

// USA: AppendBACTSetEffectOffsetCommand_ov000_0216d038
extern "C" ARM int AppendBACTSetEffectOffsetCommand_ov000_0216d038(struct Struct_0201c1c8* params) {
    struct Struct_ov000_0216d038* command = (struct Struct_ov000_0216d038*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(sizeof(struct Struct_ov000_0216d038));
    command->opcode_0_ = 0;
    command->pNext_4_ = 0;
    int effectOffset[3];
    command->opcode_0_ = 0x8a;
    __clear(effectOffset, sizeof(effectOffset));
    (extern Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)params))->ToVec3fix((Vector3i*)effectOffset);
    *(Vector3i*)command->effectOffset_8_ = *(Vector3i const*)effectOffset;
    AppendBACTCommand_ov000_02169b78(command);
    return 1;
}

void force_emission_of_vector3_copy_assignment_operator(Vector3fix* a)
{
    *a = *a;
}
