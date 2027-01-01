#include <globaldefs.h>
struct Struct_ov024_021ea4d0;

struct Struct_ov024_021ea4d0_2 { int unknown_0_[5]; unsigned int targetScopeWord_14_; int unknown_18_[1]; unsigned int pickModeWord_1c_; };

// USA: IsWideAction_ov024_021ea4d0
extern "C" ARM int IsWideAction_ov024_021ea4d0(Struct_ov024_021ea4d0* actionRunner, Struct_ov024_021ea4d0_2* actionData) {
    unsigned int targetScope = actionData->targetScopeWord_14_ >> 0x1c;
    if (targetScope != 4 && targetScope != 3) goto ret0;
    {
        unsigned int pickMode = actionData->pickModeWord_1c_;
        pickMode = (pickMode << 0xd) >> 0x1b;
        if (pickMode == 0) return 1;
    }
ret0:
    return 0;
}
