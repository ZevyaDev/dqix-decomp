#include <globaldefs.h>

// USA: CalculateHalfDamage_ov024_021d8cd4
extern "C" ARM int CalculateHalfDamage_ov024_021d8cd4(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    return (int)(0.5f * (float)baseDamage);
}
