#include <globaldefs.h>

// USA: CalculateMiracleSlashDamage_ov024_021d8ab4
extern "C" ARM int CalculateMiracleSlashDamage_ov024_021d8ab4(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    return (int)(1.25f * (float)baseDamage);
}
