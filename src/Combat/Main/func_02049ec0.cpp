#include <globaldefs.h>

struct Struct_02049ec0 {
    unsigned char unknown_0_0_ : 4;
    unsigned char idlePose_0_4_ : 4;
};

// USA: CanTurnInIdlePose_02049ec0
extern "C" ARM int CanTurnInIdlePose_02049ec0(unsigned char* combatant) {
    int idlePose = ((struct Struct_02049ec0*)(combatant + 0xc1))->idlePose_0_4_;
    if (idlePose != 2 && idlePose != 3 && idlePose != 4 && idlePose != 5) {
    } else {
        return 0;
    }
    return 1;
}
