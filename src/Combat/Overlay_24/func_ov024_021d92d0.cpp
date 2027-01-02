#include <globaldefs.h>

// USA: CalculateDoubleEdgedSlashDamage_ov024_021d92d0
extern "C" ARM int CalculateDoubleEdgedSlashDamage_ov024_021d92d0(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    return (int)(1.5f * (float)baseDamage);
}
