#include <globaldefs.h>

// USA: CalculateOneAndAHalfDamage_ov024_021d9204
extern "C" ARM int CalculateOneAndAHalfDamage_ov024_021d9204(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    return (int)(1.5f * (float)baseDamage);
}
