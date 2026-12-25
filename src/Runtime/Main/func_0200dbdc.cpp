#include <globaldefs.h>

struct Struct_0200dbdc {
    char unknown_0_[8];
    unsigned char* pAction_8_;
};

// USA: GetUnwindActionKind_0200dbdc
extern "C" ARM int GetUnwindActionKind_0200dbdc(struct Struct_0200dbdc* unwindState) {
    unsigned char* action = unwindState->pAction_8_;
    int actionKind;
    if (action != 0) {
        actionKind = *action & 0x1f;
    } else {
        actionKind = 0;
    }
    return actionKind & 0xff;
}
