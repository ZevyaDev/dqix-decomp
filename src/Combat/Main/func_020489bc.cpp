#include <globaldefs.h>

struct Struct_02048120;
extern "C" void InitCombatantGameObject_02048120(struct Struct_02048120*);

// USA: InitCombatant_020489bc
extern "C" ARM void InitCombatant_020489bc(void* combatant) {
    InitCombatantGameObject_02048120((struct Struct_02048120*)combatant);
    *(unsigned short*)combatant |= 0x80;
    *(int*)((char*)combatant + 0x13c) = 0;
    *(int*)((char*)combatant + 0x138) = 0;
    *(char*)((char*)combatant + 0x140) = 0;
}
