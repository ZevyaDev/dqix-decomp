#include <globaldefs.h>

struct Struct_ov000_021735d0_3 {
    char unknown_0_[0x10];
    unsigned short unknown_10_[5];
    signed char unknown_1a_;
};

// USA: AddCoOpDeGraceAction_ov000_021757ac
extern "C" ARM void AddCoOpDeGraceAction_ov000_021757ac(Struct_ov000_021735d0_3* battleUI, unsigned short actionId) {
    int isListed = 0;
    unsigned short* actionIds = battleUI->unknown_10_;
    signed char i;
    signed char actionCount = battleUI->unknown_1a_;
    for (i = 0; i < actionCount; i++) {
        if (actionId == actionIds[i]) {
            isListed = 1;
        }
    }
    if (!isListed) {
        actionIds[battleUI->unknown_1a_++] = actionId;
    }
}
