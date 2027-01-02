#include <globaldefs.h>

extern "C" int HasEnemyTrait_ov000_02156068(int battle, int combatantIndex, int kind, int traitType);

// USA: CalculateBeastBonusDamage_ov024_021d8c90
extern "C" ARM int CalculateBeastBonusDamage_ov024_021d8c90(int* damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    int isBeast = HasEnemyTrait_ov000_02156068(*damageState, (short)targetIndex, 1, 0);
    if (isBeast == 0) return baseDamage;
    return (int)((float)baseDamage * 1.5f);
}
