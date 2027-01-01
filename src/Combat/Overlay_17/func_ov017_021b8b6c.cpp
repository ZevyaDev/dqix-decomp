#include <globaldefs.h>

extern "C" void TearDownBattle_ov017_021b6f9c(void* battleManager);

struct Struct_ov017_021b6f9c {
    char unknown_0_[0x600 + 0xb4];
};

// USA: EndBattleManagerIfInitialState_ov017_021b8b6c
extern "C" ARM void EndBattleManagerIfInitialState_ov017_021b8b6c(char* battleManager) {
    unsigned short* state = (unsigned short*)(battleManager + 0x600 + 0xb4);
    if (*state != 1) return;
    TearDownBattle_ov017_021b6f9c(battleManager);
    battleManager[1] = 1;
}
