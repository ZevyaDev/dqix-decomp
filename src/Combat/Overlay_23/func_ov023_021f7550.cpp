#include <globaldefs.h>

struct Struct_ov023_021f7550 {
    char unknown_0_[0x1c];
    int state_1c_;
};
typedef int (Struct_ov023_021f7550::*Type_ov023_021f7550)(void*);
extern Type_ov023_021f7550 gNullMemberFunctionPointer_020e6d5c;
struct Struct_ov023_021fd8fc { Type_ov023_021f7550 stateMethods_0_[4]; };
extern Struct_ov023_021fd8fc gInitialBackgroundMenuObjectStateMethods_ov023_021fd8fc;

// USA: RunBackgroundMenuObjectState_ov023_021f7550
extern "C" ARM int RunBackgroundMenuObjectState_ov023_021f7550(Struct_ov023_021f7550* object, void* menu) {
    Struct_ov023_021fd8fc stateMethods = gInitialBackgroundMenuObjectStateMethods_ov023_021fd8fc;
    stateMethods.stateMethods_0_[3] = gNullMemberFunctionPointer_020e6d5c;
    int nextState = (object->*stateMethods.stateMethods_0_[object->state_1c_])(menu);
    object->state_1c_ = nextState;
    return nextState;
}
