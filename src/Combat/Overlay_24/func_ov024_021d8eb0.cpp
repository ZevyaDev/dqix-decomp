#include <globaldefs.h>
// USA: CalculateThirtyPercentDamage_ov024_021d8eb0
extern "C" ARM int CalculateThirtyPercentDamage_ov024_021d8eb0(int damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
	return (int)((float)baseDamage * 0.3f);
}
