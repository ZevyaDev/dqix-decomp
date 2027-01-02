#include <globaldefs.h>
// USA: CalculateTwentyPercentBonusDamage_ov024_021d8ff8
extern "C" ARM int CalculateTwentyPercentBonusDamage_ov024_021d8ff8(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
	return (int)((float)baseDamage * 1.2f);
}
