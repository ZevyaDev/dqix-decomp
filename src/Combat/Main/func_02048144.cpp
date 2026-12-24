#include <globaldefs.h>

extern "C" void UpdateGameObject_020332ac(void* object);

// USA: UpdateCombatantGameObject_02048144
extern "C" ARM void UpdateCombatantGameObject_02048144(void* combatant) {
    UpdateGameObject_020332ac(combatant);
}
