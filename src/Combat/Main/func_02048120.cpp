#include <globaldefs.h>

extern "C" void InitGameObject_02032e58(void* object);

struct Struct_02048120 {
    unsigned short flags_0_;   // 0x0
    char unknown_2_[0x12e];        // 0x2..0x12f
    void* pStatus_130_;         // 0x130
};

// USA: InitCombatantGameObject_02048120
extern "C" ARM void InitCombatantGameObject_02048120(struct Struct_02048120* combatant) {
    InitGameObject_02032e58(combatant);
    combatant->flags_0_ |= 0x40;
    combatant->pStatus_130_ = 0;
}
